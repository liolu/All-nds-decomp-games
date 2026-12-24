#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */
M2C_UNK func_020052b4();          /* extern */
s32 func_0200853c(); /* extern */
extern M2C_UNK data_020fd818;
extern M2C_UNK data_020fd878;

s32 func_0208a490(void *arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f30();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_020052b4(&data_020fd878, 2);
    M2C_FIELD(arg0, s32 *, 4) = func_0200853c(&data_020fd818, arg1, 0, 0);
    func_020052b4(&data_020fd878, 9);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
