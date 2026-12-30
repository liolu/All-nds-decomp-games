/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void Routine_ShakeScreen(s32 a, u16 b) {
    gBattle->shaking    = a;
    gBattle->shakeTimer = b;
}
