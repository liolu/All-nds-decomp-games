/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212046c();
void func_0211ffe4();
s32 func_02111418();
s32 func_02111290();
void func_02120a8c();
s32 func_021115a8();
void func_021201a4();
void func_02120204();
void func_021203a8();
void func_02120654();
void func_021200f4();
extern M2C_UNK data_0216f3f8;
extern M2C_UNK data_021f335c;
extern M2C_UNK data_021f3460;

void func_02120678(void *arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r2;
    u16 temp_r3;

    (*(s32 *) sp10) = 8;
    if (M2C_FIELD(&data_021f335c, s32 *, 0x1C) != 0) {
        M2C_FIELD(&data_021f335c, s32 *, 0x1C) = func_0212046c(M2C_FIELD(&data_0216f3f8, s32 *, 8));
        M2C_FIELD(&data_021f335c, s32 *, 0x1C) = func_0212046c(M2C_FIELD(&data_0216f3f8, s32 *, 4));
    }
    if (arg0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) == 4) {
        func_0211ffe4((s32) arg0);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_r0 != -1) && (func_02111418(temp_r0) != 0)) {
    loop_9:
        temp_r0_2 =
            func_02111290(M2C_FIELD(arg0, s32 *, 0), (s32) &data_021f3460, 0x200, 0, /* extra? */ sp14, /* extra? */ sp10);
        if (temp_r0_2 != -1) {
            func_02120a8c((s32) &data_021f3460, temp_r0_2, (s32) sp14);
            if (M2C_FIELD(arg0, s32 *, 0x10) != 4) {
                temp_r0_3 = M2C_FIELD(arg0, s32 *, 0);
                if (temp_r0_3 != -1) {
                    if (func_02111418(temp_r0_3) != 0) {
                        goto loop_9;
                    }
                }
            }
        }
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (((temp_r0_4 == 0) || (temp_r0_4 == 2)) && ((u32) func_021115a8() > (u32) M2C_FIELD(arg0, u32 *, 0x2C))) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r1 > (s32) M2C_FIELD(arg0, s32 *, 0x28)) {
            if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
                func_021201a4((s32) arg0, 2, -1, 0);
            } else {
                func_021201a4((s32) arg0, 3, -1, 0);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_r1 + 1);
            if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
                func_02120204((s32) arg0);
            } else {
                func_021203a8((s32) arg0);
            }
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x10) == 3) && ((u32) func_021115a8() > (u32) M2C_FIELD(arg0, u32 *, 0x2C))) {
        M2C_FIELD(sp8, s8 *, 1)  = 2;
        temp_r3                  = M2C_FIELD(arg0, u16 *, 0x34);
        M2C_FIELD(sp8, s16 *, 2) = (s16) ((u8) ((s32) temp_r3 >> 8) | (0xFF00 & (temp_r3 << 8)));
        M2C_FIELD(sp8, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x30);
        temp_r2                  = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r2 == -1) {
            func_021201a4((s32) arg0, 0, M2C_FIELD(arg0, s32 *, 0), (s32) sp8);
        } else {
            func_021201a4((s32) arg0, 0, temp_r2, (s32) sp8);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x10) == 1) && ((u32) func_021115a8() > (u32) M2C_FIELD(arg0, u32 *, 0x2C))) {
        func_021201a4((s32) arg0, 1, -1, 0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x10) == 5) && ((u32) func_021115a8() > (u32) M2C_FIELD(arg0, u32 *, 0x2C))) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x24) > (s32) M2C_FIELD(arg0, s32 *, 0x28)) {
            M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, void *, s32), 0x3C)(
                M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48), arg0 + 0x4C, M2C_FIELD(arg0, s32 *, 0x40));
            if (M2C_FIELD(arg0, s32 *, 4) == -1) {
                M2C_FIELD(arg0, s32 *, 0) = -1;
            }
            func_02120654(M2C_FIELD(arg0, s32 *, 8));
            return;
        }
        func_021200f4((s32) arg0);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1);
        M2C_FIELD(arg0, u32 *, 0x2C) = (u32) (func_021115a8() + 0x3E8);
    }
}
