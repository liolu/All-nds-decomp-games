#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_01ffdc10();                     /* extern */
M2C_UNK func_01ffdd84(); /* extern */
M2C_UNK func_02011fb4();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0205ac88(); /* extern */
M2C_UNK func_0208e1c0();            /* extern */
M2C_UNK func_0208edb4(); /* extern */
M2C_UNK func_0208f7f4();            /* extern */
s32 func_020bd3dc();                                /* extern */
s32 func_020bd674();                                /* extern */
extern s32 data_02272548;
extern void *data_0227254c;

void func_020a4f84(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;

    func_02011fb4();
    func_0205a06c(0);
    func_0205ac88(data_0227254c + 0x1C, 0x80, 0x58, 0x80, 0x10, func_0205a0ec(), 1);
    func_0208e1c0(3, 4);
    func_01ffcec4(1, 0);
    data_02272548 = 1;
    func_01ffdc10(0x200);
    temp_r4 = func_020bd3dc();
    func_01ffdd84(temp_r4, func_020bd674(), 0xF, 4, 0x10, 0xA, 0, 2);
    temp_r4_2 = func_020bd3dc();
    func_01ffdd84(temp_r4_2, func_020bd674(), 0xF, 5, 0x10, 0xD, 0, 2);
    temp_r4_3 = func_020bd3dc();
    func_01ffdd84(temp_r4_3, func_020bd674(), 0xF, 0xB, 0x10, 0x10, 0, 2);
    temp_r4_4 = func_020bd3dc();
    func_01ffdd84(temp_r4_4, func_020bd674(), 0xF, 6, 0x10, 0x13, 0, 2);
    func_0208edb4(4, 0, 0x18, data_0227254c + 0x1C);
    func_0208f7f4(0, 0xF);
    func_0208f7f4(1, 0x10);
    func_0208f7f4(2, 0x11);
    func_0208f7f4(3, 0x12);
    M2C_FIELD(data_0227254c, s32 *, 0x34) = 1;
}
