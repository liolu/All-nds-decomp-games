/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 DWCi_AC_GetState();
void *DWCi_AC_GetWork(s32);

void DWCi_AC_SetError(s32 error) {
    void *work;

    work                        = DWCi_AC_GetWork(1);
    M2C_FIELD(work, s32 *, 0xC) = error;
    M2C_FIELD(work, s8 *, 0xA)  = DWCi_AC_GetState();
}
