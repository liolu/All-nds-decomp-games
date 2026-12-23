/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020167e4();                             /* extern */
M2C_UNK func_020bfa20();                         /* extern */
M2C_UNK func_020bfb14();                         /* extern */
M2C_UNK func_020ccc38();                 /* extern */
extern M2C_UNK data_02158190;

s32 func_020c89f8(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r6;

    var_r6 = 0;
    func_020bfb14(M2C_FIELD(arg0, s32 *, 0x14));
    if (arg1 == 0) {
        func_020ccc38(arg0, arg1);
        if (arg1 == 0) {
            return 1;
        }
        return 0;
    }
    if (func_020167e4(2) & M2C_FIELD(&data_02158190, u16 *, 6)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020bfa20(M2C_FIELD(arg0, s32 *, 0x14));
        var_r6 = 1;
    }
    if (var_r6 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020ccc38(arg0, var_r1);
    return var_r6;
}
