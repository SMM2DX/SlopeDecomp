#include "lib.hpp"

// HUGE props to Mario Possamato for making this
namespace nn::fs {

struct FileHandle final {
    void *_0;
};

auto CloseFile(FileHandle) -> void;

auto GetFileSize(long *, FileHandle) -> unsigned int;

auto MountRom(const char *, void *, unsigned long) -> unsigned int;

auto OpenFile(FileHandle *, const char *, int) -> unsigned int;

auto QueryMountRomCacheSize(unsigned long *) -> unsigned int;

auto ReadFile(FileHandle, long, void *, unsigned long) -> unsigned int;

} // namespace nn::fs

// Example: `readFile("romfs:/System/Revision.yml", "romfs")`
char* readFile(const char* path, const char* drive = "romfs") {
    char* out = nullptr;
    unsigned long mountRomCacheSize;
    if (nn::fs::QueryMountRomCacheSize(&mountRomCacheSize) == 0) {
        void *mountRomCache = malloc(mountRomCacheSize);
        if (mountRomCache) {
            if (nn::fs::MountRom(drive, mountRomCache, mountRomCacheSize) == 0) {
                nn::fs::FileHandle fileHandle;
                if (nn::fs::OpenFile(&fileHandle, path, 1) == 0) {
                    long fileSize;
                    if (nn::fs::GetFileSize(&fileSize, fileHandle) == 0) {
                        char* file = reinterpret_cast<char*>(malloc(fileSize));
                        if (nn::fs::ReadFile(fileHandle, 0, reinterpret_cast<void*>(file), fileSize) == 0) {
                            out = file;
                            free(file);
                        }
                    }
                    nn::fs::CloseFile(fileHandle);
                }
                free(mountRomCache);
            }
        }
    }
    return out;
}
