/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_SleepThread(s32);

s32 WaitShipInnerToBtlField(s32 unused) {
    u32 inShip;

    for (;;) {
        inShip = gBattle->inShip;
        if (inShip == 0) {
            break;
        }
        gBattle->scriptAwake = 0;
        OS_SleepThread(0);
    }
    return inShip;
}
