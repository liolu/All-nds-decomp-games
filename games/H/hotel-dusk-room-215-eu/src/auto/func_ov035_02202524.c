#include "m2c.h"

M2C_UNK func_01ff9878();
M2C_UNK func_01ff987c();
M2C_UNK func_01ff9880();
M2C_UNK func_01ff98f8();
M2C_UNK func_02027a9c();
M2C_UNK func_02027bac();
M2C_UNK func_020847b0();
M2C_UNK func_02084c34();
M2C_UNK func_02084d10();
M2C_UNK func_02085468();
extern M2C_UNK data_02101a58;
extern M2C_UNK data_ov035_022026e0;
extern M2C_UNK data_ov035_02202894;
extern M2C_UNK data_ov035_022028b0;
void func_ov035_02202524(s32 arg0) {
    s32 sp10[68];
    s32 sp8[2];
    s32 var_r8;
    s32 var_r9;
    s32 *new_var;
    new_var        = (s32 *) (((s8 *) sp8) + 4);
    *((s32 *) sp8) = *((s32 *) (((s8 *) (&data_ov035_022026e0)) + 8));
    *new_var       = *((s32 *) (((s8 *) (&data_ov035_022026e0)) + 0xC));
    func_01ff9878(sp10);
    func_01ff9880(sp10, &data_ov035_02202894, &data_ov035_022028b0);
    var_r9 = arg0 + 0x1C54;
    var_r8 = 0;
    do {
        func_020847b0(&data_02101a58, 6, 0, sp8[var_r8], 0, sp10);
        func_02084d10(&data_02101a58, 6, 0, -1, -1);
        func_02027a9c(arg0 + 0xC, 6, 0, var_r9, 0xC000);
        if ((unsigned long) (var_r8 == 0)) {
            func_02027bac(arg0 + 0xC, 6, 0, arg0 + 0x19C54, 0x200);
        }
        func_02085468(&data_02101a58, 6, 0, 1, 1);
        func_02084c34(&data_02101a58, 6, 0);
        var_r9 += 0xC000;
        var_r8 += 1;
    } while (var_r8 < 2);
    func_01ff98f8(sp10);
    func_01ff987c(sp10);
}
