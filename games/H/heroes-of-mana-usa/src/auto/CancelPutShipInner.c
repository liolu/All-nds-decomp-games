/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

u32 OS_SleepThread(s32);

s32 CancelPutShipInner(void) {
    u32 result;

    result = gBattle->inShip;
    if (result != 0) {
        gShipScreen->state   = 1;
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
        gBattle->scriptAwake = 0;
        result               = OS_SleepThread(0);
    }
    return result;
}
