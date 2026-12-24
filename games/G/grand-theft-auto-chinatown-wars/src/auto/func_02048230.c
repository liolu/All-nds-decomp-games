/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044dc0();             /* extern */
s32 func_0204826c();         /* extern */
extern M2C_UNK data_021e0dec;
extern M2C_UNK data_021e0e6c;

s32 func_02048230(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    if ((u32) M2C_FIELD(&data_021e0e6c, u16 *, 0x38) < 1U) {
        return 0;
    }
    var_r0 = func_02044dc0(&data_021e0dec, 9, 0x78);
    if (var_r0 != 0) {
        var_r0 = func_0204826c(var_r0, arg0, arg1, arg2, arg3);
    }
    return var_r0;
}
