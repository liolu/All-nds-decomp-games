/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 DWCi_AC_GetState();                          /* extern */
s32 DWCi_AC_GetErrorCode();                          /* extern */

s32 DWC_AC_GetStatus(void) {
    u32 temp_r0;

    temp_r0 = DWCi_AC_GetState();
    if (temp_r0 <= 1U) {
        return 0;
    }
    if (temp_r0 < 7U) {
        return 1;
    }
    if (temp_r0 == 9) {
        return 4;
    }
    if (temp_r0 < 0xAU) {
        return 2;
    }
    if (temp_r0 == 0xB) {
        return 4;
    }
    if (temp_r0 < 0x10U) {
        return 3;
    }
    if (temp_r0 == 0x10) {
        return 5;
    }
    if (temp_r0 == 0x11) {
        return 4;
    }
    return DWCi_AC_GetErrorCode();
}
