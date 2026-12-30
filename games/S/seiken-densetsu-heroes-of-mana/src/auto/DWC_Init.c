#include "m2c.h"

M2C_UNK OSi_ReferSymbol(s32);                       /* extern */
s32 DWC_BM_Init(M2C_UNK);                   /* extern */
s32 DWC_Auth_CheckWiFiIDNeedCreate();                          /* extern */
M2C_UNK DWCi_AUTH_MakeWiFiID(M2C_UNK);               /* extern */

s32 DWC_Init(M2C_UNK arg0) {
    s32 var_r0;
    s32 var_r4;
    s32 temp_r5;

    var_r4 = 0;
    OSi_ReferSymbol(0x02000C10);
    temp_r5 = DWC_BM_Init(arg0);
    if (DWC_Auth_CheckWiFiIDNeedCreate() != 0) {
        DWCi_AUTH_MakeWiFiID(arg0);
        var_r4 = 1;
    }
    if (temp_r5 < 0) {
        if (var_r4 != 0) {
            var_r0 = 2;
        } else {
            var_r0 = 3;
        }
        return var_r0;
    }
    if (var_r4 != 0) {
        return 1;
    }
    return 0;
}
