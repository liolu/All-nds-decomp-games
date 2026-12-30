/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

extern WirelessWork gWirelessWork;

s32 EndGiveDataCheck(void) {
    s32 isDone;

    if (gWirelessWork.sendQueue != 0) {
        isDone = 0;
    } else if (gWirelessWork.busy == 0) {
        isDone = 1;
    } else {
        isDone = 0;
    }
    return isDone;
}
