#include "m2c.h"

M2C_UNK func_020469f0();       /* extern */
M2C_UNK func_02046c20();       /* extern */
extern s32 data_02115210;

void func_02062b24(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = data_02115210;
    func_020469f0(temp_r4, arg1, 2);
    func_02046c20(temp_r4, arg1, 0x1E);
}
