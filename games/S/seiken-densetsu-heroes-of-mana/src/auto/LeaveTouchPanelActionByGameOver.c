/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 LeaveTouchPanelActionByGameOver(void) {
    s32 result;

    if (gBattle->selectedChoice != 0) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
