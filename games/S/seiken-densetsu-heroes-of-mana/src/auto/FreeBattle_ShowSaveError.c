#include "m2c.h"
extern u32 sFreeBattleWork[];

void FreeBattle_ClearTextArea(s32, s32, s32, s32, s32, s32);
void FreeBattle_DrawMessage(s32, s32, s32, s32, s32, s32);
void FreeBattle_UpdateFrame(void);

void FreeBattle_ShowSaveError(void) {
    sFreeBattleWork[0xa14 / 4] &= ~0x800000;
    sFreeBattleWork[1] = 1;
    FreeBattle_ClearTextArea(2, 8, 0x1c, 6, 0, 1);
    FreeBattle_DrawMessage(2, 8, 0x3d, 0, 1, 0);
    for (;;) {
        FreeBattle_UpdateFrame();
    }
}
