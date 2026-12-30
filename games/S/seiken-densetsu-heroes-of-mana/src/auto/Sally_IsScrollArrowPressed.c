#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;

s32 Sally_IsScrollArrowPressed(s32 arrowId, s32 buttonId) {
    u32 pressState;

    pressState = ((u32) sSallyWork.bits_488 << 4) >> 0x1E;
    switch (pressState) {
        case 1:
        case 2:
            if (arrowId == buttonId) {
                return 1;
            }
            break;
    }
    return 0;
}
