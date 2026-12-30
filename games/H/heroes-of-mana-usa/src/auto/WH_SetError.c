/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void WH_SetError(void *errorCode) {

    if ((u32) (gWhWork.state - 9) > 1U) {
        gWhWork.lastError = errorCode;
    }
}
