/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

void SetHaibokuJouken(s32 textNo) {
    gBattle->bits_D4 = (gBattle->bits_D4 & 0xE007FFFF) | ((u32) (textNo << 0x16) >> 3);
}
