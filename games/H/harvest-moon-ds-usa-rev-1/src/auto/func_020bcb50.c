#include "m2c.h"

M2C_UNK func_020cc5a0(M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */
s32 func_0214fbd8(s32);                             /* extern */
extern M2C_UNK data_022c18c8;

void func_020bcb50(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_2;

    if (arg1 == 0x19) {
        return;
    }
    temp_r0 = arg2 << 0xC;
    if (arg1 & 0x80) {
        temp_r6 = func_0214fbd8(temp_r0 + 0x1000);
        func_020cc5a0(&data_022c18c8, arg0, arg1 & 0x7F, temp_r6, func_0214fbd8((arg3 << 0xC) + 0x2000));
        return;
    }
    temp_r6_2 = func_0214fbd8(temp_r0 + 0x800);
    func_020cc5a0(&data_022c18c8, arg0, arg1 & 0x7F, temp_r6_2, func_0214fbd8((arg3 << 0xC) + 0x1000));
}
