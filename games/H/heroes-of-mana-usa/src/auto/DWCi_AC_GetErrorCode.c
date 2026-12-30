/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_AC_GetError();
s32 DWCi_AC_GetWork(s32);
s32 DWCi_AC_GetConnectErrorCode(s32);
s32 DWCi_AC_GetApNotFoundErrorCode(s32);
s32 DWCi_AC_GetTerminatedErrorCode();
s32 DWCi_AC_GetSystemErrorCode();

void DWCi_AC_GetErrorCode(void) {
    s32 error;
    s32 work;

    work  = DWCi_AC_GetWork(1);
    error = DWCi_AC_GetError();
    if (error < 4) {
        DWCi_AC_GetSystemErrorCode();
        return;
    }
    if (error < 5) {
        DWCi_AC_GetTerminatedErrorCode();
        return;
    }
    if (error == 5) {
        DWCi_AC_GetApNotFoundErrorCode(work);
        return;
    }
    DWCi_AC_GetConnectErrorCode(work);
}
