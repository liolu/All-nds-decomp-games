/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 DWCi_AC_GetState();                           /* extern */
void *DWCi_AC_GetWork(M2C_UNK);                 /* extern */

void DWCi_AC_SetError(s32 arg0) {
    void *temp_r0;

    temp_r0                        = DWCi_AC_GetWork(1);
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg0;
    M2C_FIELD(temp_r0, s8 *, 0xA)  = DWCi_AC_GetState();
}
