#include "m2c.h"

M2C_UNK func_020d2ec0();                            /* extern */
M2C_UNK func_020d313c();                            /* extern */
M2C_UNK func_020d6d24();                            /* extern */
M2C_UNK func_020d6db4();                            /* extern */
M2C_UNK func_020d6e20();                         /* extern */
M2C_UNK func_020e53f4();                            /* extern */
M2C_UNK func_020eb520();                     /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020edac8();            /* extern */
extern s32 data_0227e278;

void func_020d74b8(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    func_020edac8(0, 0);
    func_020edac8(1, 0);
    func_020eb520(1);
    func_020eb520(0);
    func_020d313c();
    func_020d2ec0();
    func_020d6e20(data_0227e278);
    func_020d6db4();
    func_020e53f4();
    func_020d6d24();
}
