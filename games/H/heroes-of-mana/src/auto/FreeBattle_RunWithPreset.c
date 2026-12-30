#include "m2c.h"

extern void GX_SetBankForBG(s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void FreeBattle_ResetVideo();
extern void FreeBattle_InitVideo();
extern void FreeBattle_InitMenuState();
extern s32 FreeBattle_AllocBuffers();
extern void FreeBattle_FreeBuffers();
extern void FreeBattle_LoadGraphics();
extern void FreeBattle_FadeIn(s32, s32);
extern void FreeBattle_FadeOut(s32, s32);
extern s32 FreeBattle_RunMenuLoop();
extern void FreeBattle_DrawMainScreenByMode();
extern void FreeBattle_DrawSubScreenByMode();

typedef struct R {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 v10 : 22;
    u32 val : 8;
    u32 b30 : 1;
    u32 b31 : 1;
} R;
extern R *data_ov120_020f4208;
typedef struct S {
    u8 p[0xa14];
    u32 fa14;
} S;
extern S data_ov120_020f46dc;

s32 FreeBattle_RunWithPreset(void *arg0, s32 arg1) {
    s32 temp_r4;
    u32 temp_r0;

    FreeBattle_ResetVideo();
    FreeBattle_InitVideo();
    if (FreeBattle_AllocBuffers() != 1) {
        return -1;
    }
    if (arg0 != NULL) {
        MIi_CpuCopy16(arg0, data_ov120_020f4208, 0x14);
        data_ov120_020f4208->f0  = (data_ov120_020f4208->f0 & ~1) | 1;
        data_ov120_020f4208->f0  = data_ov120_020f4208->f0 | 2;
        data_ov120_020f4208->b30 = 0;
        data_ov120_020f4208->fc  = data_ov120_020f4208->fc | 0x10000000;
        temp_r0                  = data_ov120_020f4208->val;
        if (temp_r0 < 0x32U || temp_r0 > 0x5CU) {
            data_ov120_020f4208->val = 0x32;
        }
    }
    FreeBattle_LoadGraphics();
    data_ov120_020f46dc.fa14 = ((data_ov120_020f46dc.fa14 | 0x400000) & ~0x01000000) | ((u32) (arg1 << 0x1F) >> 7);
    FreeBattle_InitMenuState();
    FreeBattle_DrawMainScreenByMode();
    FreeBattle_DrawSubScreenByMode();
    FreeBattle_FadeIn(-0x10, 3);
    temp_r4 = FreeBattle_RunMenuLoop();
    FreeBattle_FadeOut(-0x10, 3);
    FreeBattle_FreeBuffers();
    FreeBattle_ResetVideo();
    GX_SetBankForBG(1);
    return temp_r4;
}
