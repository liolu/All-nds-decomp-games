#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */
M2C_UNK func_0200528c();          /* extern */
s32 func_02008514(); /* extern */
extern M2C_UNK data_020fdc58;
extern M2C_UNK data_020fdcb8;

s32 func_0208b47c(void *arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f08();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_0200528c(&data_020fdcb8, 2);
    M2C_FIELD(arg0, s32 *, 4) = func_02008514(&data_020fdc58, arg1, 0, 0);
    func_0200528c(&data_020fdcb8, 9);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
