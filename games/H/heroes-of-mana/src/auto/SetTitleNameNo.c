/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetTitleNameNo(s32 titleNo) {
    gBattle->bits_14    = (gBattle->bits_14 & 0x801FFFFF) | ((u32) (titleNo << 0x16) >> 1);
    gBattle->eventTimer = 0;
}
