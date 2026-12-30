/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_AC_GetError();                          /* extern */
s32 DWCi_AC_GetWork(M2C_UNK);                   /* extern */
M2C_UNK DWCi_AC_GetConnectErrorCode(s32);                   /* extern */
M2C_UNK DWCi_AC_GetApNotFoundErrorCode(s32);                   /* extern */
M2C_UNK DWCi_AC_GetTerminatedErrorCode();                      /* extern */
M2C_UNK DWCi_AC_GetSystemErrorCode();                      /* extern */

void DWCi_AC_GetErrorCode(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = DWCi_AC_GetWork(1);
    temp_r0 = DWCi_AC_GetError();
    if (temp_r0 < 4) {
        DWCi_AC_GetSystemErrorCode();
        return;
    }
    if (temp_r0 < 5) {
        DWCi_AC_GetTerminatedErrorCode();
        return;
    }
    if (temp_r0 == 5) {
        DWCi_AC_GetApNotFoundErrorCode(temp_r4);
        return;
    }
    DWCi_AC_GetConnectErrorCode(temp_r4);
}
