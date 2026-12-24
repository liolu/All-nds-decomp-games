/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778(); /* extern */
M2C_UNK func_0200c4d0();                    /* extern */
M2C_UNK func_02055e14();            /* extern */
extern M2C_UNK data_027e0118;

void func_02058d2c(void *arg0, void *arg1) {
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 var_r4;
    s32 var_r6;
    s32 var_r6_2;
    u16 temp_r1;
    u32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x2CC) != 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg1, u16 *, 0);
    if (temp_r1 != 0) {
        temp_r2 = M2C_FIELD(arg0, u32 *, 0x2C0);
        if (temp_r2 < (u32) temp_r1) {
            temp_r1_2 = M2C_FIELD(arg1, s32 *, 4) + (0x14 * temp_r2);
            if (temp_r1_2 != 0) {
                var_r6 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
            } else {
                var_r6 = 0;
            }
            if (var_r6 != 0) {
                func_0200c4d0(var_r6, 1);
            }
            func_02055e14(arg0 + 0x98, var_r6, 0);
            temp_r1_3 = M2C_FIELD(arg1, s32 *, 4) + (0x14 * M2C_FIELD(arg0, s32 *, 0x2C4));
            if (temp_r1_3 != 0) {
                var_r6_2 = func_02007778(&data_027e0118, temp_r1_3, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
            } else {
                var_r6_2 = 0;
            }
            if (var_r6_2 != 0) {
                func_0200c4d0(var_r6_2, 1);
            }
            func_02055e14(arg0 + 0x150, var_r6_2, 0);
            temp_r1_4 = M2C_FIELD(arg1, s32 *, 4) + (0x14 * M2C_FIELD(arg0, s32 *, 0x2C8));
            if (temp_r1_4 != 0) {
                var_r4 = func_02007778(&data_027e0118, temp_r1_4, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
            } else {
                var_r4 = 0;
            }
            if (var_r4 != 0) {
                func_0200c4d0(var_r4, 1);
            }
            func_02055e14(arg0 + 0x208, var_r4, 0);
            return;
        }
    }
    func_02055e14(arg0 + 0x98, 0, 0);
    func_02055e14(arg0 + 0x150, 0, 0);
    func_02055e14(arg0 + 0x208, 0, 0);
}
