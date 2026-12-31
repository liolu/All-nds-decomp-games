#include "m2c.h"

void func_02012438();
s32 func_02012660();
s32 func_020128a4();
void func_02012760();
M2C_UNK func_0200f3ac();           /* extern */
extern M2C_UNK func_02011c10;

s32 func_02012248(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4[18];
    u32 temp_r4;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r5_2;

    temp_r4 = (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x38) + 0x3F) & ~0x1F;
    if (temp_r4 <= (u32) arg2) {
        temp_r1 = arg1 + 0x1F;
        temp_r5 = temp_r1 & ~0x1F;
        func_02012438(sp4, temp_r1);
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (func_02012660(sp4, arg0, temp_r2, temp_r2 + M2C_FIELD(arg0, s32 *, 0x30), -1) != 0) {
            if (func_020128a4(sp4, temp_r5, M2C_FIELD(arg0, s32 *, 0x30)) < 0) {
                func_0200f3ac(temp_r5, 0, M2C_FIELD(arg0, s32 *, 0x30));
            }
            func_02012760(sp4);
        }
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_r5;
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x34);
        temp_r5_2 = temp_r5 + M2C_FIELD(arg0, s32 *, 0x30);
        if (func_02012660(sp4, arg0, temp_r2_2, temp_r2_2 + M2C_FIELD(arg0, s32 *, 0x38), -1) != 0) {
            if (func_020128a4(sp4, temp_r5_2, M2C_FIELD(arg0, s32 *, 0x38)) < 0) {
                func_0200f3ac(temp_r5_2, 0, M2C_FIELD(arg0, s32 *, 0x38));
            }
            func_02012760(sp4);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = temp_r5_2;
        M2C_FIELD(arg0, s32 *, 0x44) = arg1;
        M2C_FIELD(arg0, M2C_UNK **, 0x50) = &func_02011c10;
        M2C_FIELD(arg0, s32 *, 0x1C) |= 4;
    }
    return (s32) temp_r4;
}
