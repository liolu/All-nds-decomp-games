/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOCL_CalmDown();
s32 SOC_Cleanup();

s32 DWCi_AC_CleanupFailedAp(void) {
    s32 result;

    if (SOCL_CalmDown() != 0) {
        return 0xB;
    }
    result = SOC_Cleanup();
    if ((result == 0) || (result == -0x27)) {
        return 9;
    }
    return 0xB;
}
