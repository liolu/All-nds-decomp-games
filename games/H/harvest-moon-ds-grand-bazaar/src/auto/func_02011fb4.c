#include "m2c.h"

M2C_UNK func_0200a82c();                         /* extern */
s32 func_0200a8c0();              /* extern */
M2C_UNK func_020be1a8();       /* extern */
extern M2C_UNK data_021437ec;

void func_02011fb4(void) {
    s32 temp_r0;

    temp_r0 = func_0200a8c0(&data_021437ec, 0x7E);
    func_020be1a8(temp_r0, 0, 0x800);
    func_0200a82c(temp_r0);
}
