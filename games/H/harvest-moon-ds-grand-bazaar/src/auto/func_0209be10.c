#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffcf1c(); /* extern */
M2C_UNK func_01ffdc10();                     /* extern */
M2C_UNK func_01ffdd84(); /* extern */
s32 func_0200bc6c();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0205ac70();                /* extern */
M2C_UNK func_0205ac88(); /* extern */
M2C_UNK func_0208e1c0();            /* extern */
M2C_UNK func_0208edb4(); /* extern */
M2C_UNK func_0208f384();                     /* extern */
M2C_UNK func_0208f7f4();            /* extern */
s32 func_020bd3dc();                                /* extern */
s32 func_020bd674();                                /* extern */
extern s32 data_022724d8;

void func_0209be10(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_0205a06c(6);
    func_0208e1c0(7, 2);
    func_01ffcec4(1, 0);
    func_01ffcf1c(1, 0, 0x18, 0x26);
    func_01ffdc10(0x2C0);
    temp_r4 = func_020bd3dc();
    func_01ffdd84(temp_r4, func_020bd674(), 0xF, 7, 0xB, 0x13, 0, 2);
    temp_r4_2 = func_020bd3dc();
    func_01ffdd84(temp_r4_2, func_020bd674(), 0xF, 8, 0x15, 0x13, 0, 2);
    func_0205ac88(data_022724d8 + 4, 0x58, 0xA0, 0x1B, 0x10, func_0205a0ec(), 0);
    func_0208edb4(2, 0x50, 0, data_022724d8 + 4);
    func_0208f384(1);
    func_0205ac70(data_022724d8 + 4, 1);
    if (func_0200bc6c() == 0) {
        func_0208f7f4(0, 8);
    } else if (func_0200bc6c() == 1) {
        func_0208f7f4(0, 9);
    }
    func_0208f7f4(1, 0xE);
}
