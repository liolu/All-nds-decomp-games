/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strlen(M2C_UNK *);                       /* extern */
s32 DWCi_Svl_GetTokenAsync(M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK DWCi_Svl_Cleanup();                      /* extern */
s32 DWCi_Svl_Init(M2C_UNK *, M2C_UNK *);      /* extern */
extern M2C_UNK data_ov123_020dd324;
extern M2C_UNK DWC_Free;
extern M2C_UNK DWC_Alloc;

s32 DWC_SVLGetTokenAsync(M2C_UNK *arg0, M2C_UNK arg1) {
    s32 var_r0;

    if (DWCi_Svl_Init(&DWC_Alloc, &DWC_Free) == 0) {
        return 0;
    }
    if (strlen(arg0) == 0) {
        var_r0 = DWCi_Svl_GetTokenAsync(&data_ov123_020dd324, arg1);
    } else {
        var_r0 = DWCi_Svl_GetTokenAsync(arg0, arg1);
    }
    if (var_r0 != 0) {
        return 1;
    }
    DWCi_Svl_Cleanup();
    return 0;
}
