/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_AC_SetError(s32);
s32 DWCi_AC_GetWork(s32);
s32 DWCi_NetCheck_Start();

s32 DWCi_AC_StartNetCheck(void) {
    DWCi_AC_GetWork(8);
    if (DWCi_NetCheck_Start() == 0) {
        return 0xE;
    }
    DWCi_AC_SetError(3);
    return 0x11;
}
