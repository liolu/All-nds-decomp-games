/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02018a64();                                /* extern */
M2C_UNK func_02028174();                            /* extern */
M2C_UNK func_02028204();                            /* extern */
M2C_UNK func_020288b4();                     /* extern */
M2C_UNK func_020288c4();                     /* extern */
M2C_UNK func_020288d4();                     /* extern */
M2C_UNK func_020288e4();                     /* extern */
M2C_UNK func_020288f4();            /* extern */
M2C_UNK func_02028908();                     /* extern */
M2C_UNK func_02028918();                     /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
extern s32 data_0205f4cc;

void func_02018d10(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r5;

    temp_r5       = func_020295ac();
    data_0205f4cc = arg0;
    if (func_02018a64() != 0) {
        var_r1 = 0x1000;
        if (arg0 == 0) {
            var_r1 = 0x5000;
        }
        func_020288f4(0xF000, var_r1);
        if (arg0 != 0) {
            func_02028174();
            func_02028204();
            func_020288c4(8);
            func_020288e4(8);
            func_02028918(8);
        } else {
            func_020288b4(8);
            func_020288d4(8);
            func_02028908(8);
        }
    }
    func_020295c0(temp_r5);
}
