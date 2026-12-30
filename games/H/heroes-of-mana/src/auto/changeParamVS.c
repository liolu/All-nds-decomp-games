/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 type : 5;
    u32 unk_0_5 : 27;
    u8 settings[0x48];
} VsSettingsPacket;

extern void MIi_CpuCopy16(void *, void *, s32);
extern void SetTrsDataForEtc(void *, s32);
extern void SetTrsObjCommand(s32, s32, s32, s32);
extern u8 gVsSettings;
extern u8 gTrsGameWork[];

void changeParamVS(u32 button) {
    VsSettingsPacket packet;

    if (gBattle->isChild == 0) {
        packet.type = 9;
        MIi_CpuCopy16(&gVsSettings, packet.settings, 0x48);
        SetTrsDataForEtc(&packet, 0x4C);
        return;
    }
    switch (button) {
        case 2:
        case 3:
            SetTrsObjCommand(10, 0, gTrsGameWork[4], 0);
            break;
        case 6:
        case 7:
            SetTrsObjCommand(10, 1, gTrsGameWork[5], 0);
            break;
        case 10:
        case 11:
            SetTrsObjCommand(10, 2, gTrsGameWork[6], 0);
            break;
        case 17:
        case 18:
            SetTrsObjCommand(10, 3, gTrsGameWork[0xE], 0);
            break;
        case 21:
        case 22:
            SetTrsObjCommand(10, 5, gTrsGameWork[0xC], 0);
            break;
        case 28:
        case 29:
            SetTrsObjCommand(10, 4, gTrsGameWork[0x2E], 0);
            break;
        case 32:
        case 33:
            SetTrsObjCommand(10, 6, gTrsGameWork[0x2C], 0);
            break;
    }
}
