#include "m2c.h"

s32 FreeBattle_CopyMainOam(s32, s32);
s32 FreeBattle_ClearOamBuffer();

void FreeBattle_DrawEmptyMainScreen(void) {
    FreeBattle_ClearOamBuffer();
    FreeBattle_CopyMainOam(0, 0x400);
}
