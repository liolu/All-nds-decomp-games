#include "m2c.h"

s32 func_02059658();                                /* extern */
M2C_UNK func_0208034c();                /* extern */
M2C_UNK func_020803d8();                         /* extern */
M2C_UNK func_020803e4();                         /* extern */
s32 func_02080408();                             /* extern */
extern u16 data_020ec7fe;
extern u16 data_020ec802;

s32 func_ov002_021a6a3c(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 var_r4;

    var_r4 = arg3;
    if ((arg4 != 0) && (var_r4 == 0)) {
        if ((func_02059658() != 0) || ((func_02080408(arg0) == 0) && (arg2 & (data_020ec7fe | data_020ec802)))) {
            func_020803d8(arg0);
            var_r4 = arg0;
        }
    } else {
        func_020803e4(arg0);
    }
    func_0208034c(arg0, arg1);
    return var_r4;
}
