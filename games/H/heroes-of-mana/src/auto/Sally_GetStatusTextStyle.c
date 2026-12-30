#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;

s32 Sally_GetStatusTextStyle(s32 buttonId) {
    if (sSallyWork.pressedStatusButton == buttonId) {
        return 2;
    }
    return 0;
}
