/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

extern MessageSystem *gMessage;

s32 DoingScrolWindow(void) {
    s32 result;

    if (gMessage->scrollRemaining != 0) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
