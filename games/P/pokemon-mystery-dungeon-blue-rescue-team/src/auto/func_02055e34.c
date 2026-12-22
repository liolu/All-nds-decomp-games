/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_01ff818c();                            /* extern */
s32 func_0200e6ec();                                /* extern */
M2C_UNK func_02014484(); /* extern */
M2C_UNK func_020146c8(); /* extern */
M2C_UNK func_02014a64();                         /* extern */
M2C_UNK func_02014b30();                         /* extern */
M2C_UNK func_0202da80(); /* extern */
s32 func_02055edc();                                /* extern */
extern M2C_UNK data_020b5c14;

void func_02055e34(s32 arg0) {
    func_01ff818c();
    func_02014b30(arg0);
    func_02014484(func_02055edc(), 0, 0x66F, arg0, 0);
    func_0202da80(0x12, 0xD, func_0200e6ec(), 2, 7, arg0);
    func_020146c8(0x16, 0xD, &data_020b5c14, arg0, 0);
    func_0202da80(0x23, 0xD, 8, 2, 7, arg0);
    func_02014a64(arg0);
}
