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
M2C_UNK func_0208f7f4();            /* extern */
s32 func_020bd3dc();                                /* extern */
s32 func_020bd674();                                /* extern */
extern s32 data_0227254c;

void func_020a5814(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_0205a06c(6);
    func_0208e1c0(3, 2);
    func_01ffcec4(1, 0);
    func_01ffcf1c(1, 0, 0x18, 0x2C);
    func_01ffdc10(0x200);
    temp_r4 = func_020bd3dc();
    func_01ffdd84(temp_r4, func_020bd674(), 0xF, 0xE, 0x10, 0xC, 0, 2);
    temp_r4_2 = func_020bd3dc();
    func_01ffdd84(temp_r4_2, func_020bd674(), 0xF, 0xD, 0x10, 0xF, 0, 2);
    func_0205ac88(data_0227254c + 0x1C, 0x80, 0x68, 0x80, 0x10, func_0205a0ec(), 1);
    func_0208edb4(2, 0, 0x18, data_0227254c + 0x1C);
    func_0208f7f4(0, 8);
    func_0208f7f4(1, 0x12);
}
