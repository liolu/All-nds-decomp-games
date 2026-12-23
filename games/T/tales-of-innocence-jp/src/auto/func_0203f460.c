/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034fcc();                            /* extern */
M2C_UNK func_0204678c();            /* extern */
M2C_UNK func_02046854();            /* extern */

void *func_0203f460(void *arg0) {
    s32 var_r2;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;
    void *var_r3;

    func_02034fcc();
    M2C_FIELD(arg0, s32 *, 0x6E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x700) = 0;
    M2C_FIELD(arg0, s32 *, 0x720) = 0;
    M2C_FIELD(arg0, s32 *, 0x724) = 0;
    M2C_FIELD(arg0, s32 *, 0x728) = 0;
    M2C_FIELD(arg0, s32 *, 0x890) = 0;
    M2C_FIELD(arg0, s32 *, 0x894) = 0;
    M2C_FIELD(arg0, s32 *, 0x898) = 0;
    M2C_FIELD(arg0, s32 *, 0x89C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A0) = 1;
    M2C_FIELD(arg0, s32 *, 0x8A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x8AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x8B0) = 0;
    temp_r5                       = arg0 + 0x6C8;
    if (!(3 & (s32) temp_r5)) {
        func_02046854(0, temp_r5, 0x1C);
    } else {
        func_0204678c(0, temp_r5, 2);
        func_02046854(0, temp_r5 + 2, 0x18);
        func_0204678c(0, temp_r5 + 0x1A, 2);
    }
    temp_r5_2 = arg0 + 0x6F0;
    if (!(3 & (s32) temp_r5_2)) {
        func_02046854(0, temp_r5_2, 8);
    } else {
        func_0204678c(0, temp_r5_2, 2);
        func_02046854(0, temp_r5_2 + 2, 4);
        func_0204678c(0, temp_r5_2 + 6, 2);
    }
    var_r2 = 0;
    var_r3 = arg0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x704) = -1;
        var_r3 += 4;
    } while (var_r2 < 7);
    M2C_FIELD(arg0, s32 *, 0x704) = 0;
    temp_r5_3                     = arg0 + 0x72C;
    if (!(3 & (s32) temp_r5_3)) {
        func_02046854(0, temp_r5_3, 0x164);
    } else {
        func_0204678c(0, temp_r5_3, 2);
        func_02046854(0, temp_r5_3 + 2, 0x160);
        func_0204678c(0, temp_r5_3 + 0x162, 2);
    }
    return arg0;
}
