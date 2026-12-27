#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf1c(); /* extern */
M2C_UNK func_01ffdc10();                     /* extern */
M2C_UNK func_01ffdd84(); /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0205ac88(); /* extern */
M2C_UNK func_0208e1c0();            /* extern */
M2C_UNK func_0208edb4(); /* extern */
M2C_UNK func_0208f384();                     /* extern */
M2C_UNK func_0208f7f4();            /* extern */
s32 func_020bd3dc();                                /* extern */
s32 func_020bd674();                                /* extern */
extern s32 data_02272500;

void func_020a027c(void) {
    s32 temp_r4;

    func_0205a06c(1);
    func_0208e1c0(7, 1);
    func_01ffcec4(1, 0);
    func_01ffcf1c(1, 0, 0x18, 0x2A);
    func_01ffdc10(0x2C0);
    temp_r4 = func_020bd3dc();
    func_01ffdd84(temp_r4, func_020bd674(), 0xF, 9, 0x10, 0x13, 0, 2);
    func_0205ac88(data_02272500 + 4, 0x80, 0xA0, 0x80, 0x10, func_0205a0ec(), 0);
    func_0208edb4(1, 0, 0, data_02272500 + 4);
    func_0208f384(1);
    func_0208f7f4(0, 7);
}
