/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void EventDurringTitle(s32 a) {
    gBattle->bits_D4        = (gBattle->bits_D4 & 0xFFFF0000) | (u16) a;
    gBattle->eventTimer_u16 = 0;
}
