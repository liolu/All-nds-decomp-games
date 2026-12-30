/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOCL_CalmDown();                          /* extern */
s32 SOC_Cleanup();                          /* extern */

s32 DWCi_AC_CleanupFailedAp(void) {
    s32 temp_r0;

    if (SOCL_CalmDown() != 0) {
        return 0xB;
    }
    temp_r0 = SOC_Cleanup();
    if ((temp_r0 == 0) || (temp_r0 == -0x27)) {
        return 9;
    }
    return 0xB;
}
