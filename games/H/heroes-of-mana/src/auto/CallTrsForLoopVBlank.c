/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 command : 5;
    u32 rest : 27;
    u8 data[0x48];
} SettingsPacket;

typedef struct {
    u32 a : 11;
    u32 startTrigsLeft : 8;
    u32 p : 4;
    u32 frameCount : 3;
    u32 r : 6;
} TrsLoopState;

extern TrsLoopState gTrsLoopWork;
extern TrsRequestWork gTrsRequests;
extern u8 gVsSettings[];
extern u8 ModeConnect[];
extern u8 ParentModeConnect[];

s32 SyncCallTransBigSizeData(u8 *, s32);
s32 WH_GetBitmap(void);
s32 Send_startTrsTrig(void);
void GoTrsObjCommand(void);
void TrsEtcDataWork(void);
void TrsSetWorkEtc(void);
void MIi_CpuCopy16(u8 *, u8 *, s32);
void SetTrsDataForEtc(SettingsPacket *, s32);

s32 CallTrsForLoopVBlank(void) {
    SettingsPacket phase4Packet;
    SettingsPacket phase10Packet;
    s32 result;

    if (gBattle->isMultiplayer == 0) {
        return 1;
    }
    if (gBattle->isChild != 0) {
        result = SyncCallTransBigSizeData(ModeConnect, 1);
    } else {
        result = SyncCallTransBigSizeData(ParentModeConnect, 0);
        if (WH_GetBitmap() != 1) {
            if (Send_startTrsTrig() == 1) {
                gTrsLoopWork.startTrigsLeft -= 1;
            }
        } else {
            gTrsRequests.waitCount = 10;
        }
    }
    gTrsLoopWork.frameCount += 1;
    if (result == 1) {
        GoTrsObjCommand();
        TrsEtcDataWork();
        TrsSetWorkEtc();
        if (gTrsRequests.unk_8_23 == 0) {
            if (gBattle->isChild != 0) {
                u32 phase = gBattle->vsPhase;
                if (phase == 4) {
                    phase4Packet.command = 9;
                    MIi_CpuCopy16(gVsSettings, phase4Packet.data, 0x48);
                    SetTrsDataForEtc(&phase4Packet, 0x4C);
                } else if (phase == 10) {
                    phase10Packet.command = 9;
                    MIi_CpuCopy16(gVsSettings, phase10Packet.data, 0x48);
                    SetTrsDataForEtc(&phase10Packet, 0x4C);
                }
            }
        }
    }
    return result;
}
