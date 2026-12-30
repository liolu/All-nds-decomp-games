#include "m2c.h"

s32 DWCi_AC_GetState();                          /* extern */
M2C_UNK DWCi_AC_GetWork(M2C_UNK);               /* extern */
s32 DWCi_AC_Connect();                          /* extern */
s32 DWCi_AC_PrepareConnect();                          /* extern */

s32 DWCi_AC_ProcessConnect(void) {
    s32 var_r4;

    var_r4 = DWCi_AC_GetState();
    DWCi_AC_GetWork(0x10);
    switch (var_r4) {                               /* irregular */
        case 7:
            var_r4 = DWCi_AC_PrepareConnect();
            break;
        case 8:
            var_r4 = DWCi_AC_Connect();
            break;
    }
    return var_r4;
}
