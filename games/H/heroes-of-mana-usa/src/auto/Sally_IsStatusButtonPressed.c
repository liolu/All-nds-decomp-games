#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;

s32 Sally_IsStatusButtonPressed(s32 buttonId) {
    if (sSallyWork.pressedStatusButton == buttonId) {
        return 1;
    }
    return 0;
}
