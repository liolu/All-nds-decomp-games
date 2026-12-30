/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetTouchPanelStatus(void) {
    s32 touchStatus;
    u16 releaseTimer;

    if (gLowLevelWork.lowLevel->touchHeld == 0) {
        releaseTimer = gLowLevelWork.lowLevel->touchReleaseTimer;
        if (releaseTimer != 0) {
            gLowLevelWork.lowLevel->touchReleaseTimer = releaseTimer - 1;
            if (gLowLevelWork.lowLevel->touchReleaseTimer != 0) {
                touchStatus = 0;
            } else {
                touchStatus = 2;
            }
        } else {
            touchStatus = 2;
        }
    } else {
        touchStatus                               = 3;
        gLowLevelWork.lowLevel->touchReleaseTimer = 3;
        if (gLowLevelWork.lowLevel->touchChanged == 0) {
            touchStatus = 1;
        }
    }
    return touchStatus;
}
