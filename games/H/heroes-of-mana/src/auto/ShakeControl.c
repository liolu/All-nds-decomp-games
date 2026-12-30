/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;

void ShakeControl(void) {
    s32 v;
    u16 s;
    s = gBattle->shakeTimer;
    if (s != 0) {
        v = s - gDisplay->frameStep;
        if (v <= 0) {
            gBattle->shakeTimer = 0;
            gBattle->shaking    = 0;
        } else {
            gBattle->shakeTimer = v;
            gBattle->shaking    = 1;
        }
    }
}
