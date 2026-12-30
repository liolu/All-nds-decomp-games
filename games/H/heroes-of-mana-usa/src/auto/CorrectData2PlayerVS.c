/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 unk_0[0x10];
    void (*close)(void);
} WirelessCallbacks;

typedef struct {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C_0 : 8;
    u32 unk_C_8 : 8;
    u32 unk_C_16 : 16;
    u8 unk_10[0xf44 - 0x10];
    WirelessCallbacks *callbacks;
} WirelessRequests;

extern WirelessRequests gTrsRequests;

void Wireless_OpenScreen(s32 a, s32 b);
void ResetRequestTRS(s32 a);
void InitTrsCommand(void);
void SetTrsObjCommand(s32 a, s32 b, s32 c, s32 d);
void VBlankIntrWaitInGame(void);
s32 Wireless_UpdateLobbyInput(void);
s32 CallTrsForLoop(void);
s32 EndTransCheck(void);
void Wireless_CloseScreen(s32 a);
void ReleaseTrsData(void);
void ana_InitDisplay3D(void);
s32 checkConnectParent(void);
void SetGameConditionForParent(void);
void ChangeCamera2MyKuniLeader(void);
void SetGetObjTrsDataOne(s32 a);
void TrsAnchorCondition(void);
void convertPlane1bitToFULL(void);

s32 CorrectData2PlayerVS(void) {
    Wireless_OpenScreen(0x8000, 0x40000000);
    ResetRequestTRS(0);
    ResetRequestTRS(3);
    ResetRequestTRS(4);
    if (gBattle->isChild == 0) {
        InitTrsCommand();
        SetTrsObjCommand(10, 14, 0, 0);
        VBlankIntrWaitInGame();
        SetTrsObjCommand(10, 14, 0, 0);
        while (1) {
            if (Wireless_UpdateLobbyInput() == 14) {
                gTrsRequests.callbacks->close();
                return 0;
            }
            if (gBattle->linkError != 0) {
                gTrsRequests.callbacks->close();
                return 0;
            }
            if (CallTrsForLoop() == 0 || gBattle->isMultiplayer == 0) {
                gTrsRequests.callbacks->close();
                return 0;
            }
            if (gBattle->peerReady != 0 && EndTransCheck() == 1) {
                break;
            }
        }
        Wireless_CloseScreen(0x8000);
        ReleaseTrsData();
        ana_InitDisplay3D();
        gBattle->myNation         = 0;
        gBattle->cameraMoveFrames = 1;
    } else {
        InitTrsCommand();
        SetTrsObjCommand(10, 14, 0, 0);
        VBlankIntrWaitInGame();
        SetTrsObjCommand(10, 14, 0, 0);
        gTrsRequests.unk_C_8 = 1;
        while (1) {
            if (checkConnectParent() == 0) {
                gTrsRequests.callbacks->close();
                return 0;
            }
            if (Wireless_UpdateLobbyInput() == 14) {
                gTrsRequests.callbacks->close();
                return 0;
            }
            if (CallTrsForLoop() == 0 || gBattle->isMultiplayer == 0) {
                gTrsRequests.callbacks->close();
                return 0;
            }
            if (gBattle->peerReady != 0) {
                break;
            }
        }
        SetGameConditionForParent();
        while (1) {
            if (checkConnectParent() == 0) {
                gTrsRequests.callbacks->close();
                return 0;
            }
            if (Wireless_UpdateLobbyInput() == 14) {
                gTrsRequests.callbacks->close();
                return 0;
            }
            if (CallTrsForLoop() == 0 || gBattle->isMultiplayer == 0) {
                gTrsRequests.callbacks->close();
                return 0;
            }
            if (EndTransCheck() == 1) {
                break;
            }
        }
        Wireless_CloseScreen(0x8000);
        ana_InitDisplay3D();
        gBattle->myNation         = 1;
        gBattle->cameraMoveFrames = 1;
    }
    ChangeCamera2MyKuniLeader();
    gTrsRequests.unk_C_8 = 10;
    InitTrsCommand();
    SetGetObjTrsDataOne(3);
    SetGetObjTrsDataOne(4);
    if (gBattle->isChild == 0) {
        TrsAnchorCondition();
    }
    gBattle->unk_1C_10 = 0;
    if (gBattle->fogMapData != 0) {
        *gBattle->fogMapData = 0;
    }
    if (gBattle->sightMaskData != 0) {
        *gBattle->sightMaskData = 0;
    }
    if (gBattle->fogMask != 0) {
        convertPlane1bitToFULL();
    }
    return 1;
}
