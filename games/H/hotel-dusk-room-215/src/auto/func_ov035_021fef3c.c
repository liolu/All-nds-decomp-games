#include "m2c.h"

M2C_UNK func_01ff9878();
M2C_UNK func_01ff987c();
M2C_UNK func_01ff9880();
M2C_UNK func_01ff98f8();
M2C_UNK func_02026a00();
M2C_UNK func_02026b10();
M2C_UNK func_02082f9c();
M2C_UNK func_02083420();
M2C_UNK func_020834fc();
M2C_UNK func_02083c54();
extern M2C_UNK data_020fe578;
extern M2C_UNK data_ov035_021ff0f8;
extern M2C_UNK data_ov035_021ff2b4;
extern M2C_UNK data_ov035_021ff2d0;
void func_ov035_021fef3c(s32 arg0) {
    s32 sp10[68];
    s32 sp8[2];
    s32 var_r8;
    s32 var_r9;
    s32 *new_var;
    new_var        = (s32 *) (((s8 *) sp8) + 4);
    *((s32 *) sp8) = *((s32 *) (((s8 *) (&data_ov035_021ff0f8)) + 8));
    *new_var       = *((s32 *) (((s8 *) (&data_ov035_021ff0f8)) + 0xC));
    func_01ff9878(sp10);
    func_01ff9880(sp10, &data_ov035_021ff2b4, &data_ov035_021ff2d0);
    var_r9 = arg0 + 0x1C54;
    var_r8 = 0;
    do {
        func_02082f9c(&data_020fe578, 6, 0, sp8[var_r8], 0, sp10);
        func_020834fc(&data_020fe578, 6, 0, -1, -1);
        func_02026a00(arg0 + 0xC, 6, 0, var_r9, 0xC000);
        if ((unsigned long) (var_r8 == 0)) {
            func_02026b10(arg0 + 0xC, 6, 0, arg0 + 0x19C54, 0x200);
        }
        func_02083c54(&data_020fe578, 6, 0, 1, 1);
        func_02083420(&data_020fe578, 6, 0);
        var_r9 += 0xC000;
        var_r8 += 1;
    } while (var_r8 < 2);
    func_01ff98f8(sp10);
    func_01ff987c(sp10);
}
