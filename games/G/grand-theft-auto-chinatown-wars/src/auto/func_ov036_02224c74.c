/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8484(); /* extern */
M2C_UNK func_020a84a0();         /* extern */
M2C_UNK func_020a85f0(); /* extern */
M2C_UNK func_020a862c(); /* extern */
M2C_UNK func_ov036_02224d14(); /* extern */
s32 func_ov036_02224da4();                          /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov036_02224c74(void *arg0, s32 arg1) {
    M2C_UNK sp30;
    M2C_UNK sp2C;
    M2C_UNK sp28;
    M2C_UNK sp24;
    M2C_UNK sp20;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5F0);
    if (temp_r0 != 0) {
        func_ov036_02224d14(temp_r0, &sp30, &sp2C, &sp28, &sp24, &sp20);
        func_020a8484(&data_021ec7a8, 0, 0x4C4, &sp30, &sp2C, &sp28, &sp24, &sp20);
        func_020a862c(&data_021ec7a8, 0x4C4, func_ov036_02224da4(), 0x7C, &sp30, &sp2C, &sp28, &sp24, &sp20, 0, 0, 0);
    }
    if (arg1 != 0) {
        func_020a84a0(&data_021ec7a8, 0, 0x4C5);
        func_020a85f0(&data_021ec7a8, 0x4C5, func_ov036_02224da4(), 0x88, 0, 0, 0);
    }
}
