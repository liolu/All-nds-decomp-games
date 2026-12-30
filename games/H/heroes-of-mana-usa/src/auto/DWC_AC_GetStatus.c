/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 DWCi_AC_GetState();
s32 DWCi_AC_GetErrorCode();

s32 DWC_AC_GetStatus(void) {
    u32 state;

    state = DWCi_AC_GetState();
    if (state <= 1U) {
        return 0;
    }
    if (state < 7U) {
        return 1;
    }
    if (state == 9) {
        return 4;
    }
    if (state < 0xAU) {
        return 2;
    }
    if (state == 0xB) {
        return 4;
    }
    if (state < 0x10U) {
        return 3;
    }
    if (state == 0x10) {
        return 5;
    }
    if (state == 0x11) {
        return 4;
    }
    return DWCi_AC_GetErrorCode();
}
