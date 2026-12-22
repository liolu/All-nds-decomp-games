/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0202a6b4(void *arg0, s32 arg1) {
    s32 temp_r1;
    u32 var_r3;
    u32 var_r3_2;
    u32 var_r3_3;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    var_r3  = 0;
    if (arg1 == 1) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r1 | 0x50);
        do {
            temp_r2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x1C);
            var_r3 += 1;
            M2C_FIELD(temp_r2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r2, s32 *, 0xC) | 0x50);
        } while (var_r3 < 3U);
        var_r3_2 = 0;
        do {
            temp_r2_2 = M2C_FIELD((arg0 + (var_r3_2 * 4)), void **, 0x4C);
            var_r3_2 += 1;
            M2C_FIELD(temp_r2_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r2_2, s32 *, 0xC) | 0x50);
        } while (var_r3_2 < 8U);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r1 & ~0x50);
    do {
        temp_r2_3 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x1C);
        var_r3 += 1;
        M2C_FIELD(temp_r2_3, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r2_3, s32 *, 0xC) & ~0x50);
    } while (var_r3 < 3U);
    var_r3_3 = 0;
    do {
        temp_r2_4 = M2C_FIELD((arg0 + (var_r3_3 * 4)), void **, 0x4C);
        var_r3_3 += 1;
        M2C_FIELD(temp_r2_4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r2_4, s32 *, 0xC) & ~0x50);
    } while (var_r3_3 < 8U);
}
