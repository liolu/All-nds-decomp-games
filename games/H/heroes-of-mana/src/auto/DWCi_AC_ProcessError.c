/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_AC_GetWork(M2C_UNK);                   /* extern */
s32 DWCi_AC_CleanupStep(s32);                       /* extern */

s32 DWCi_AC_ProcessError(void) {
    if (DWCi_AC_CleanupStep(DWCi_AC_GetWork(1) + 0xA) == 1) {
        return 0x12;
    }
    return 0x11;
}
