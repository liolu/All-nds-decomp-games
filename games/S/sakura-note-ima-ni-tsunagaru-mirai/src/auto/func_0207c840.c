#include "m2c.h"

s32 func_0207c6b8();
s32 func_0207c6dc();
void func_02057d5c();
void func_02044bc8();
void func_0207c5e4();
extern M2C_UNK data_021c0648;

void func_0207c840(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = arg1 * 0x14;
    temp_r5 = arg0 + 0x40;
    temp_r0 = func_0207c6b8(arg0, *(s32 *) ((s8 *) temp_r5 + temp_r6));
    if (temp_r0 != 0) {
        temp_r0_2 = func_0207c6dc(arg0, *(s32 *) ((s8 *) temp_r5 + temp_r6));
        switch (arg2) {                             /* irregular */
        case 1:
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK (**)(), 0x1C)(temp_r0_2, 0);
            func_02057d5c(temp_r0, 0);
            func_02044bc8(&data_021c0648, temp_r0, 0);
            break;
        case 2:
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK (**)(), 0x44)(temp_r0_2);
            break;
        default:
            M2C_FIELD(temp_r0_2, s32 *, 0x968) = (s32) ((M2C_FIELD(temp_r0_2, s32 *, 0x968) & ~1) | 1);
            func_02057d5c(temp_r0, 0);
            func_02044bc8(&data_021c0648, temp_r0, 0);
            break;
        }
    }
    M2C_FIELD((arg0 + temp_r6), s32 *, 0x3C) = 0;
    *(s32 *) ((s8 *) temp_r5 + temp_r6) = 0;
    func_0207c5e4(arg0);
}
