/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetSyouriJouken(s32 textNo) {
    gBattle->bits_D8 = (gBattle->bits_D8 & ~0x3FF) | (textNo & (-0x400U >> 0x16));
}
