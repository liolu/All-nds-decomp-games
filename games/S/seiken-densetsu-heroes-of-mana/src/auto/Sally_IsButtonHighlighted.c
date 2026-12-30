#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;

s32 Sally_IsButtonHighlighted(s32 selectedButton, s32 buttonId) {
    u32 viewMode;

    viewMode = sSallyWork.mode;
    switch (viewMode) {                              /* irregular */
        case 2:
        case 4:
        case 8:
        /* fallthrough */
        case 32:
        case 16:
            if (selectedButton == buttonId) {
                return 1;
            }
        default:
            return 0;
    }
}
