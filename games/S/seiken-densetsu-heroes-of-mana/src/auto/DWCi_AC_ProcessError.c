/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_AC_GetWork(s32);
s32 DWCi_AC_CleanupStep(s32);

s32 DWCi_AC_ProcessError(void) {
    if (DWCi_AC_CleanupStep(DWCi_AC_GetWork(1) + 0xA) == 1) {
        return 0x12;
    }
    return 0x11;
}
