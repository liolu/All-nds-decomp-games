#include "m2c.h"
#include "ov120_state.h"

s32 FreeBattle_CopySubOam(s32, s32);
s32 FreeBattle_ClearOamBuffer();
s32 FreeBattle_DrawSprite(s32, s32, s32, s32);

void FreeBattle_DrawEmptySubScreen(void) {
    FreeBattle_ClearOamBuffer();
    if (sFreeBattleWork.popupOpen != 0) {
        FreeBattle_DrawSprite(0xF0, 0x10, 0x11, 1);
    }
    FreeBattle_CopySubOam(0, 0x400);
}
