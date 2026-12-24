/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();
M2C_UNK func_020ac070();
s32 func_020ac0cc();
M2C_UNK func_ov024_02223d54();
extern M2C_UNK data_021ec67c;
void func_ov024_02223c44(void *arg0, s32 arg1) {
    s32 var_r0;
    u32 *new_var;
    u32 temp_r0;
    s8 *new_var2;
    if ((*((u32 *) (((s8 *) arg0) + 0x28))) == 0x10) {
        if (func_020ac0cc(&data_021ec67c, 8) != 0x1D) {
            func_020ac070(&data_021ec67c, 8);
        }
        if (arg1 == 0) {
            func_020abffc(&data_021ec67c, 0x15U, -1, 0);
        } else {
            func_020abffc(&data_021ec67c, 0x14U, -1, 0);
        }
    }
    new_var2 = (s8 *) arg0;
    if ((*((u32 *) (new_var2 + 0x28))) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020abffc(&data_021ec67c, *(new_var = (u32 *) (((s8 *) arg0) + 0x28)), -1, 1);
    }
    temp_r0 = *((u32 *) (((s8 *) arg0) + 0x28));
    switch (temp_r0) {
        case 0:
            func_ov024_02223d54(arg0, 0, 0);
            return;

        case 1:

        case 2:

        case 3:

        case 4:
            func_ov024_02223d54(arg0, 1, 0);
            return;

        case 5:

        case 6:

        case 7:
            func_ov024_02223d54(arg0, 2, 0);
            return;

        case 8:

        case 9:
            func_ov024_02223d54(arg0, 4, 0);
            return;

        case 10:

        case 11:

        case 12:
            func_ov024_02223d54(arg0, 3, 0);
            return;

        case 13:

        case 14:
            func_ov024_02223d54(arg0, 5, 0);
            return;

        case 15:

        case 16:

        case 17:
            func_ov024_02223d54(arg0, 6, arg1);
            return;

        case 18:
            func_ov024_02223d54(arg0, 7, 0);
            return;

        case 20:

        case 21:
            func_ov024_02223d54(arg0, 8, arg1);

        default:
            return;
    }
}
