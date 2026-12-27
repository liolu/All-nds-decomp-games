/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02130020();              /* extern */
s32 func_02130748();              /* extern */
M2C_UNK func_02132d90();                 /* extern */
M2C_UNK func_02132de0();    /* extern */
M2C_UNK func_02132e54();                 /* extern */
extern M2C_UNK data_022bfde0;
extern M2C_UNK data_022bfdf8;
extern M2C_UNK data_022bfe10;

void func_02132810(M2C_UNK arg0, void *arg1, s32 arg2) {
    s32 var_r1;

    func_02132e54(arg1, func_02130748(&data_022bfe10, arg0));
    M2C_FIELD(arg1, s8 *, 0xD) = 1;
    if (arg2 != 0) {
        var_r1 = func_02130020(&data_022bfde0, 8);
    } else {
        var_r1 = func_02130020(&data_022bfdf8, 8);
    }
    func_02132d90(arg1, var_r1);
    func_02132de0(arg1, 0, 0);
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
}
