/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 kind : 5;
    u32 unk_0_5 : 27;
    u8 settings[0x48];
} VsSettingsPacket;
extern VsSettings gVsSettings;
extern TrsRequestWork gTrsRequests;

void MIi_CpuCopy16(void *, void *, s32);
void SetTrsDataForEtc(void *, s32);
void Wireless_OpenScreen(s32, s32);
s32 Wireless_UpdateLobbyInput(void);
void Wireless_CloseScreen(s32);
void OS_WaitVBlankIntr(void);
s32 CallTrsForLoop(void);
void SetTrsObjCommand(s32, s32, s32, s32);
void ReleaseTrsData(void);
void ana_InitDisplay3D(void);
s32 checkConnectParent(void);

s32 Sample_SetUp2PlayerVS(void) {
    VsSettingsPacket packet;
    s32 commandType = 10;
    s32 commandNo   = 11;
    s32 zero;

    if (gBattle->isChild == 0) {
        packet.kind = 9;
        MIi_CpuCopy16(&gVsSettings, packet.settings, 0x48);
        SetTrsDataForEtc(&packet, 0x4c);
        Wireless_OpenScreen(0x20, 0x400);
        zero                = 0;
        gBattle->closeDelay = 0;
        for (;;) {
            if (gBattle->closeDelay == 0) {
                s32 result = Wireless_UpdateLobbyInput();
                switch (result) {
                    case 4:
                        Wireless_CloseScreen(0x20);
                        return 4;
                    case 5:
                        gBattle->closeDelay = 5;
                        break;
                    case 0xe:
                        ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                        return 0xe;
                }
            } else {
                OS_WaitVBlankIntr();
            }
            if (CallTrsForLoop() == 0 || gBattle->isMultiplayer == 0) {
                ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                return 0xf;
            }
            if (gBattle->closeDelay == 1) {
                break;
            }
            if (gBattle->closeDelay != 0) {
                SetTrsObjCommand(commandType, commandNo, zero, zero);
                gBattle->closeDelay--;
            }
            if (gBattle->vsPhase == 0xb) {
                Wireless_CloseScreen(0x20);
                return 0xd;
            }
        }
        Wireless_CloseScreen(0x20);
        Wireless_OpenScreen(0x2000, 0x40000000);
        for (;;) {
            if (gBattle->vsPhase == 6) {
                break;
            }
            {
                s32 result = Wireless_UpdateLobbyInput();
                switch (result) {
                    case 4:
                        Wireless_CloseScreen(0x2000);
                        return 4;
                    case 0xe:
                        ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                        return 0xe;
                }
            }
            if (CallTrsForLoop() == 0 || gBattle->isMultiplayer == 0) {
                ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                return 0xf;
            }
            if (gBattle->vsPhase == 0xb) {
                Wireless_CloseScreen(0x2000);
                return 0xd;
            }
        }
        Wireless_CloseScreen(0x2000);
        gBattle->closeDelay = 0;
        ReleaseTrsData();
        ana_InitDisplay3D();
        gBattle->myNation         = 0;
        gBattle->cameraMoveFrames = 1;
        gBattle->mapNo_u16        = gVsSettings.mapNo;
    } else {
        Wireless_OpenScreen(0x200, 0x400);
        zero                = 0;
        gBattle->closeDelay = 0;
        for (;;) {
            if (checkConnectParent() == 0) {
                ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                return 0xf;
            }
            if (gBattle->closeDelay == 0) {
                s32 result = Wireless_UpdateLobbyInput();
                switch (result) {
                    case 4:
                        Wireless_CloseScreen(0x20);
                        return 4;
                    case 5:
                        gBattle->closeDelay = 5;
                        break;
                    case 0xe:
                        ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                        return 0xe;
                }
            } else {
                OS_WaitVBlankIntr();
            }
            if (CallTrsForLoop() == 0 || gBattle->isMultiplayer == 0) {
                ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                return 0xf;
            }
            if (gBattle->closeDelay == 1) {
                break;
            }
            if (gBattle->closeDelay != 0) {
                SetTrsObjCommand(commandType, commandNo, zero, zero);
                gBattle->closeDelay--;
            }
            if (gBattle->vsPhase == 0xb) {
                Wireless_CloseScreen(0x20);
                return 0xd;
            }
        }
        Wireless_CloseScreen(0x20);
        Wireless_OpenScreen(0x2000, 0x40000000);
        gBattle->closeDelay = 0;
        for (;;) {
            if (gBattle->vsPhase == 6) {
                break;
            }
            {
                s32 result = Wireless_UpdateLobbyInput();
                switch (result) {
                    case 4:
                        Wireless_CloseScreen(0x2000);
                        return 4;
                    case 0xe:
                        ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                        return 0xe;
                }
            }
            if (CallTrsForLoop() == 0 || gBattle->isMultiplayer == 0) {
                ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                return 0xf;
            }
            if (gBattle->vsPhase == 0xb) {
                Wireless_CloseScreen(0x2000);
                return 0xd;
            }
        }
        Wireless_CloseScreen(0x2000);
    }
    return 5;
}
