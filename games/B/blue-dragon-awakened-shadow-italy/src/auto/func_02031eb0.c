#include "m2c.h"

s32 func_0200ab50();           /* extern */
extern s8 data_021089a0;
extern M2C_UNK data_021089e0;

s32 func_02031eb0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r0;

    if ((s32) data_021089a0 < 0) {
        var_r0 = 0;
    } else {
        var_r0 = (data_021089a0 * 0x11E0) + (s32) &data_021089e0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    return func_0200ab50(var_r0, arg0, arg1);
}
