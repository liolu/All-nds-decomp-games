/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void *func_0205960c(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK func_0207870c;

void func_02078650(void *arg0, s8 arg1, s8 arg2, s8 arg3) {
    s32 temp_r3;
    s32 var_r1;
    void *temp_r0;
    void *temp_r2;

    temp_r0 = func_0205960c(&func_0207870c, 0, 0, 0, 0x30, 0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, void **, 0) = arg0;
    var_r1                         = 0;
    M2C_FIELD(temp_r0, u8 *, 0x28) = (u8) M2C_FIELD(arg0, u8 *, 0x28F4);
    M2C_FIELD(temp_r0, u8 *, 0x29) = (u8) M2C_FIELD(arg0, u8 *, 0x28F5);
    M2C_FIELD(temp_r0, u8 *, 0x2A) = (u8) M2C_FIELD(arg0, u8 *, 0x28F6);
    M2C_FIELD(temp_r0, s32 *, 4)   = (s32) M2C_FIELD(arg0, s32 *, 0x28F0);
    do {
        temp_r3 = M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0x28F8);
        temp_r2 = temp_r0 + var_r1;
        var_r1 += 1;
        M2C_FIELD(temp_r2, s8 *, 8) = (s8) temp_r3;
    } while (var_r1 < 0x20);
    M2C_FIELD(temp_r0, s8 *, 0x2B) = arg1;
    M2C_FIELD(temp_r0, s8 *, 0x2C) = arg3;
    M2C_FIELD(temp_r0, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x2E) = arg2;
    M2C_FIELD(arg0, s8 *, 0x2986)  = 2;
}
