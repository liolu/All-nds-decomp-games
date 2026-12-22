/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_0206bc64(); /* extern */
extern M2C_UNK func_0207cd38;

void func_0207d01c(void *arg0) {
    s32 var_r8;
    s32 var_r9;
    void *temp_r0;

    var_r8 = 0;
    var_r9 = 0;
    do {
        temp_r0 = func_0206bc64(arg0, 1, 0, 0);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0x120)  = (s32) (M2C_FIELD(temp_r0, s32 *, 0x120) | 0x30);
            M2C_FIELD(temp_r0, s32 *, 0x30)   = (s32) M2C_FIELD(arg0, s32 *, 0x30);
            M2C_FIELD(temp_r0, s32 *, 0x34)   = (s32) M2C_FIELD(arg0, s32 *, 0x34);
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0207cd38;
            M2C_FIELD(temp_r0, s32 *, 0x5C)   = 0x1000;
            M2C_FIELD(temp_r0, s32 *, 0x44)   = 0xD000;
            M2C_FIELD(temp_r0, s32 *, 0x74)   = (s32) (M2C_FIELD(temp_r0, s32 *, 0x74) | 0xC);
            M2C_FIELD(temp_r0, s16 *, 0x6A)   = 0x333;
            M2C_FIELD(temp_r0, s16 *, 0x64)   = (s16) (((s32) (var_r9 + ((u32) (var_r9 >> 2) >> 0x1D)) >> 3) + 0x1000);
            M2C_FIELD(temp_r0, s8 *, 0x21)    = 0;
        }
        var_r8 += 1;
        var_r9 += 0x10000;
    } while (var_r8 < 8);
}
