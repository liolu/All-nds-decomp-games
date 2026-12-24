/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207c408();
void func_020518c8();
s32 func_02084e88();
M2C_UNK func_02051c00();                         /* extern */
s32 func_02069610();           /* extern */
M2C_UNK func_0207beac();                      /* extern */

void func_0207c708(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2_2;
    void *temp_r2;
    void *temp_r3;

    M2C_FIELD(arg0, s32 *, 0x744) = (s32) M2C_FIELD(arg0, s32 *, 0x740);
    if (M2C_FIELD(arg0, s32 *, 0x82C) != 0) {
        func_0207c408(arg0);
        func_0207beac(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x82C) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x740);
        if ((temp_r1 != M2C_FIELD(arg0, s32 *, 0x744)) && (temp_r1 != -1)) {
            func_020518c8(M2C_FIELD(arg0, s32 *, 0x850), temp_r1);
        }
        temp_r1_2                          = M2C_FIELD(arg0, s32 *, 0x850);
        M2C_FIELD(temp_r1_2, s32 *, 0x144) = 0x4E;
        M2C_FIELD(temp_r1_2, s32 *, 0x148) = 0x33;
        temp_r0                            = M2C_FIELD(arg0, s32 *, 0x850);
        M2C_FIELD(temp_r0, s16 *, 0x164)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x166)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x168)   = 0;
        temp_r1_3                          = M2C_FIELD(arg0, s32 *, 0x850);
        M2C_FIELD(temp_r1_3, s32 *, 0x158) = 0x1400;
        M2C_FIELD(temp_r1_3, s32 *, 0x15C) = 0x1400;
        M2C_FIELD(temp_r1_3, s32 *, 0x160) = 0x1400;
        func_02051c00(M2C_FIELD(arg0, s32 *, 0x850));
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x6F0) > 0) &&
        ((temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x708), (temp_r0_2 == 1)) || (temp_r0_2 == 4))) {
        M2C_FIELD(arg0, s32 *, 0x6CC) = (s32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x6F4) * 4)), s32 *, 0x6D0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x858), s32 *, 0x2C) = 0;
        temp_r0_3                     = func_02084e88(M2C_FIELD(arg0, s32 *, 0x85C), M2C_FIELD(arg0, s32 *, 0x6CC));
        temp_r2                       = M2C_FIELD(arg0, void **, 0x858);
        M2C_FIELD(temp_r2, s32 *, 0)  = temp_r0_3;
        M2C_FIELD(temp_r2, s32 *, 4)  = temp_r0_3;
        M2C_FIELD(arg0, s32 *, 0x708) = 1;
        M2C_FIELD(arg0, s32 *, 0x6F4) = func_02069610(M2C_FIELD(arg0, s32 *, 0x6F4) + 1, 0, 7);
        M2C_FIELD(arg0, s32 *, 0x6F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x6F0) - 1);
        M2C_FIELD(arg0, s32 *, 0x834) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x70C) <= 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x708) != 1) {
        return;
    }
    temp_r3                       = M2C_FIELD(arg0, void **, 0x858);
    temp_r2_2                     = M2C_FIELD(temp_r3, s32 *, 4);
    M2C_FIELD(temp_r3, s32 *, 0)  = temp_r2_2;
    M2C_FIELD(temp_r3, s32 *, 4)  = temp_r2_2;
    M2C_FIELD(arg0, s32 *, 0x708) = 2;
    M2C_FIELD(arg0, s32 *, 0x70C) = (s32) (M2C_FIELD(arg0, s32 *, 0x70C) - 1);
    M2C_FIELD(arg0, s32 *, 0x748) = -1;
}
