/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 DWC_AC_GetApType();                          /* extern */
M2C_UNK DWCi_SetError(M2C_UNK, s32);          /* extern */
s32 DWCi_CheckDisconnected();                          /* extern */
M2C_UNK DWC_CleanupInet();                      /* extern */
M2C_UNK DWC_ProcessInet();                      /* extern */

s32 DWC_UpdateConnection(void) {
    u32 var_r2;

    DWC_ProcessInet();
    if (DWCi_CheckDisconnected() != 0) {
        var_r2 = DWC_AC_GetApType();
        if (var_r2 > 0x63U) {
            var_r2 = 0x63;
        }
        DWCi_SetError(8, 0xFFFF2D10 - var_r2);
        DWC_CleanupInet();
        return 1;
    }
    return 0;
}
