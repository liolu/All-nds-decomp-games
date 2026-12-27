#include "m2c.h"

M2C_UNK func_020469f0();       /* extern */
M2C_UNK func_02046a74();       /* extern */
M2C_UNK func_02046b94();       /* extern */
M2C_UNK func_02046cac();       /* extern */
extern s32 data_02115210;

void func_02062ad0(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = data_02115210;
    func_020469f0(temp_r4, arg1, 1);
    func_02046a74(temp_r4, arg1, 0);
    func_02046b94(temp_r4, arg1, 0);
    func_02046cac(temp_r4, arg1, 1);
}
