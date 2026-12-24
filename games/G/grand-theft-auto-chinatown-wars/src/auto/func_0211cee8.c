/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211b958();              /* extern */
extern M2C_UNK data_021f2ca0;

s32 func_0211cee8(void *arg0, s32 arg1, s32 (*arg2)(s32, s32, s32), s32 arg3) {
    s32 var_r0;
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = M2C_FIELD(&data_021f2ca0, void **, 0x10);
    }
    if (var_r4 == NULL) {
        return arg3;
    }
    var_r0 = arg2(M2C_FIELD(var_r4, s32 *, 0xC), arg1, arg3);
    if (var_r0 == 0) {
        var_r0 = func_0211b958(M2C_FIELD(var_r4, s32 *, 0xC), arg1, 2, arg3);
    }
    return var_r0;
}
