/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WH_GetSystemState(void) {
    return gWhWork.state;
}
