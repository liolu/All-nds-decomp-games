/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_02047bf4(); /* extern */
s32 func_0204921c();                                /* extern */

void *func_02049244(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    M2C_UNK spC;
    void *var_r0;

    var_r0 = func_02047bf4(arg0, arg1, arg2, func_0204921c(), &spC, arg3, arg4);
    if ((var_r0 != NULL) && (M2C_FIELD(var_r0, u8 *, 0x62) != 0)) {
        var_r0 = NULL;
    }
    return var_r0;
}
