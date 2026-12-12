#include "lib.hpp"

// Enable Story Mode clear conditions
// TODO: clean up the absolute ass names
// Mission Options Hooks
struct MissionOptionList {
    s32    mSize;
    s32    mCapacity;
    void** mEntries;
    void*  mFreeHead;
};

enum MissionOptionCategory : s32 {
    cMissionOptionCategory_Parts   = 1,
    cMissionOptionCategory_Status  = 2,
    cMissionOptionCategory_Actions = 3,
};

// Apologize for the absolute ass names for some of these
enum MissionOption {
    cMissionOption_None                     =0x00, //<
    cMissionOption_Goomba                   =0x01, //<
    cMissionOption_Kakiboo                  =0x02, //<
    cMissionOption_KoopaTroopa              =0x03, //<
    cMissionOption_Headbug                  =0x04, //<
    cMissionOption_Spiny                    =0x05, //<
    cMissionOption_PiranhaPlant             =0x06, //<
    cMissionOption_FirePiranhaPlantStar     =0x07, //<
    cMissionOption_BlackPiranhaPlant        =0x08, //<
    cMissionOption_StretchPiranhaPlant      =0x09, //<
    cMissionOption_DryBones                 =0x0A, //<
    cMissionOption_FWishbone                =0x0B, //<
    cMissionOption_Pooh                     =0x0C, //<
    cMissionOption_ChirpChomp               =0x0D, //<
    cMissionOption_HammerBro                =0x0E, //<
    cMissionOption_MegaBro                  =0x0F, //<
    cMissionOption_Lakitu                   =0x10, //<
    cMissionOption_Blooper                  =0x11, //<
    cMissionOption_ChirpCheep               =0x12, //<
    cMissionOption_Spinyhead                =0x13, //<
    cMissionOption_AntSoldier               =0x14, //<
    cMissionOption_Bubble                   =0x15, //<
    cMissionOption_ChainChomp               =0x16, //<
    cMissionOption_Wiggler                  =0x17, //<
    cMissionOption_BoarMuhyo                =0x18, //<
    cMissionOption_Dossun                   =0x19, //<
    cMissionOption_Teresa                   =0x1A, //<
    cMissionOption_Teren                    =0x1B, //<
    cMissionOption_MagnumKiller             =0x1C, //<
    cMissionOption_Kamek                    =0x1D, //<
    cMissionOption_Sun                      =0x1E, //<
    cMissionOption_Pyonchu                  =0x1F, //<
    cMissionOption_Hatchin                  =0x20, //<
    cMissionOption_Donketsu                 =0x21, //<
    cMissionOption_Wooganfish               =0x22, //<
    cMissionOption_Fugumannen               =0x23, //<
    cMissionOption_Hopper                   =0x24, //<
    cMissionOption_KuuP                     =0x25, //<
    cMissionOption_BowserJr                 =0x26, //<
    cMissionOption_BoomBoom                 =0x27, //<
    cMissionOption_Punpun                   =0x28, //<
    cMissionOption_BulletBill               =0x29, //<
    cMissionOption_Gaboon                   =0x2A, //<
    cMissionOption_Sambo                    =0x2B, //<
    cMissionOption_MechaBowser              =0x2C, //<
    cMissionOption_Larry                    =0x2D, //<
    cMissionOption_Iggy                     =0x2E, //<
    cMissionOption_Wendy                    =0x2F, //<
    cMissionOption_Lemmy                    =0x30, //<
    cMissionOption_Roy                      =0x31, //<
    cMissionOption_Morton                   =0x32, //<
    cMissionOption_LudwigG                  =0x33, //<
    cMissionOption_Mushroom                 =0x34, //<
    cMissionOption_1UP                      =0x35, //<
    cMissionOption_Fire                     =0x36, //<
    cMissionOption_Star                     =0x37, //<
    cMissionOption_Big                      =0x38, //<
    cMissionOption_Tanuki                   =0x39, //<
    cMissionOption_Cape                     =0x3A, //<
    cMissionOption_Propeller                =0x3B, //<
    cMissionOption_Cat                      =0x3C, //<
    cMissionOption_Hammer                   =0x3D, //<
    cMissionOption_SuperBall                =0x3E, //<
    cMissionOption_Link                     =0x3F, //<
    cMissionOption_USA                      =0x40, //<
    cMissionOption_Frog                     =0x41, //<
    cMissionOption_PBalloon                 =0x42, //<
    cMissionOption_FlyingSquirrel           =0x43, //<
    cMissionOption_Boomerang                =0x44, //<
    cMissionOption_ActivatePOWHoldPOW       =0x45, //<
    cMissionOption_ActivateRedPOWHoldRedPOW =0x46, //<
    cMissionOption_PressPSwitchHoldPSwitch  =0x47, //<
    cMissionOption_BreakWoodenBox           =0x48, //<
    cMissionOption_HoldSpring               =0x49, //<
    cMissionOption_Shoes                    =0x4A, //<
    cMissionOption_Yoshi                    =0x4B, //<
    cMissionOption_EquipHelmet              =0x4C, //<
    cMissionOption_EquipSpiny               =0x4D, //<
    cMissionOption_RideBowserClownCar       =0x4E, //<
    cMissionOption_RideLakituCloud          =0x4F, //<
    cMissionOption_RideKoopaTroopaCar       =0x50, //<
    cMissionOption_EquipDryBonesShell       =0x51, //<
    cMissionOption_CannonBox                =0x52, //<
    cMissionOption_PropellerBox             =0x53, //<
    cMissionOption_CardboardGoomba          =0x54, //<
    cMissionOption_CardboardKiller          =0x55, //<
    cMissionOption_RedPOWBox                =0x56, //<
    cMissionOption_Coins                    =0x57, //<
    cMissionOption_10Coins                  =0x58, //<
    cMissionOption_30Coins                  =0x59, //<
    cMissionOption_50Coins                  =0x5A, //<
    cMissionOption_NoDamage                 =0x5B, //<
    cMissionOption_NoLanding                =0x5C, //<
    cMissionOption_HoldingaKoopaTroopa      =0x5E, //<
    cMissionOption_NoSwings                 =0x5D, //<
    cMissionOption_StayinWater              =0x5F, //<
    cMissionOption_StandingonaTree          =0x60, //<
    cMissionOption_Toad                     =0x61, //<
    cMissionOption_HoldingaStone            =0x62, //<
    cMissionOption_None2                    =0x63, //<
    cMissionOption_Num                      =0x64,
};

struct MissionState {
    u8   _0[0x28 / sizeof(u8)];
    s32* mEnabled;
    u8   _30[(0x58 - 0x30) / sizeof(u8)];
    u32  _58;
    s32  mMissionPartCount[cMissionOption_Num];
};

HOOK_DEFINE_TRAMPOLINE(BuildMissionOptions) {
    static uintptr_t Callback(MissionState* state, MissionOptionList* list, const MissionOptionCategory* category) {
        const auto result = Orig(state, list, category);

        // Update the rest of the categories
        for (s32 mission = cMissionOption_HoldingaKoopaTroopa; mission < cMissionOption_None2; ++mission) {
            /*
            Set the target categories as follows:
            ===================================================================
            cMissionOption_HoldingaKoopaTroopa = cMissionOptionCategory_Actions
            cMissionOption_NoSwings            = cMissionOptionCategory_Actions
            cMissionOption_StayinWater         = cMissionOptionCategory_Actions
            cMissionOption_StandingonaTree     = cMissionOptionCategory_Parts
            cMissionOption_Toad                = cMissionOptionCategory_Parts
            cMissionOption_HoldingaStone       = cMissionOptionCategory_Status
            ===================================================================
            */
            const MissionOptionCategory targetCategory =
                (mission <= cMissionOption_StayinWater) ? cMissionOptionCategory_Actions :
                ((mission <= cMissionOption_Toad) ? cMissionOptionCategory_Parts :
                cMissionOptionCategory_Status);

            /*
            Checks if ANY of the following are true
            1. The tried category is NOT correct for this mission
            2. If the part count for "None2" (Checkpoint flag) IS set (WARNING THIS IS DOMTHEWIZ' EDUCATED GUESS)
            3. If the part count for this mission IS zero
            */
            if (targetCategory != *category || (state->mMissionPartCount[cMissionOption_None2] & 1) || state->mMissionPartCount[mission] < 1) {
                continue;
            }
            
            if (targetCategory == cMissionOptionCategory_Status) {
                if (!state->mEnabled || !*state->mEnabled) {
                    continue;
                }
            }
            
            if (list->mSize >= list->mCapacity || !list->mFreeHead) {
                break;
            }

            void* node = list->mFreeHead;
            list->mFreeHead = *reinterpret_cast<void**>(node);
            *reinterpret_cast<s32*>(node) = mission;

            list->mEntries[list->mSize] = node;

            list->mSize++;
        }

        return result;
    }
};

HOOK_DEFINE_TRAMPOLINE(UpdateMissionCategories) {
    static uintptr_t Callback(MissionState* state) {
        const auto result = Orig(state);

        for (s32 mission = cMissionOption_HoldingaKoopaTroopa; mission < cMissionOption_None2; ++mission) {
            /*
            Set the target categories as follows:
            ===================================================================
            cMissionOption_HoldingaKoopaTroopa = cMissionOptionCategory_Actions
            cMissionOption_NoSwings            = cMissionOptionCategory_Actions
            cMissionOption_StayinWater         = cMissionOptionCategory_Actions
            cMissionOption_StandingonaTree     = cMissionOptionCategory_Parts
            cMissionOption_Toad                = cMissionOptionCategory_Parts
            cMissionOption_HoldingaStone       = cMissionOptionCategory_Status
            ===================================================================
            */
            const MissionOptionCategory targetCategory =
                (mission <= cMissionOption_StayinWater) ? cMissionOptionCategory_Actions :
                ((mission <= cMissionOption_Toad) ? cMissionOptionCategory_Parts :
                cMissionOptionCategory_Status);

            /*
            Checks if ANY of the following are true
            1. The tried category is NOT correct for this mission
            2. If the part count for "None2" (Checkpoint flag) IS set (WARNING THIS IS DOMTHEWIZ' EDUCATED GUESS)
            3. If the part count for this mission IS zero
            */
            if ((state->mMissionPartCount[cMissionOption_None2] & 1) || state->mMissionPartCount[mission] < 1) {
                continue;
            }
            
            if (targetCategory == cMissionOptionCategory_Status) {
                if (!state->mEnabled || !*state->mEnabled) {
                    continue;
                }
            }

            state->_58 |= 1 << targetCategory;
        }

        return result;
    }
};

/*
extern "C" void exl_main(void *x0, void *x1) {
	exl::hook::Initialize();

	// Enable Story Mode clear conditions
	BuildMissionOptions::InstallAtOffset(0xE5EB00);
    UpdateMissionCategories::InstallAtOffset(0xE5DC50);
}*/