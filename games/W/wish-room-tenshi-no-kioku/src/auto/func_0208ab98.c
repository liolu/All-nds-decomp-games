#include "m2c.h"

M2C_UNK func_02004f18();                            /* extern */
M2C_UNK func_0200529c();          /* extern */
s32 func_02008524(); /* extern */
extern M2C_UNK data_020fdd2c;
extern M2C_UNK data_020fdd78;

s32 func_0208ab98(void *arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f18();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_0200529c(&data_020fdd78, 2);
    M2C_FIELD(arg0, s32 *, 4) = func_02008524(&data_020fdd2c, arg1, 0, 0);
    func_0200529c(&data_020fdd78, 9);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
