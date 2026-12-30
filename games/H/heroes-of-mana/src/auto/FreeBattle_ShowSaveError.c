#include "m2c.h"
extern u32 data_ov120_020f46dc[];

void FreeBattle_ClearTextArea(s32, s32, s32, s32, s32, s32);
void FreeBattle_DrawBgMessage(s32, s32, s32, s32, s32, s32);
void FreeBattle_UpdateFrame(void);

void FreeBattle_ShowSaveError(void) {
    data_ov120_020f46dc[0xa14 / 4] &= ~0x800000;
    data_ov120_020f46dc[1] = 1;
    FreeBattle_ClearTextArea(2, 8, 0x1c, 6, 0, 1);
    FreeBattle_DrawBgMessage(2, 8, 0x3d, 0, 1, 0);
    for (;;) {
        FreeBattle_UpdateFrame();
    }
}
