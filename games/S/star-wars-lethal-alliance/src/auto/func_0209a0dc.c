/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020984a8();                      /* extern */
s32 func_0209a09c();                         /* extern */
s32 func_0209ed80();          /* extern */
extern void *data_020ec664;
extern M2C_UNK func_0209a7d0;

void *func_0209a0dc(void *arg0, s32 arg1, s16 arg2, s32 arg3) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r3;
    void *temp_r0;
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_020984a8(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s8 *, 0x18)  = 0;
    M2C_FIELD(arg0, s8 *, 0x19)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1A)  = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = arg2;
    M2C_FIELD(arg0, u8 *, 0x1E)  = 1U;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x28)  = 0;
    M2C_FIELD(arg0, s8 *, 0x8C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x8D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x8E)  = 0;
    func_020984a8(arg0 + 0x90);
    var_r0 = func_0209a09c(0x2C);
    if (var_r0 != 0) {
        var_r0 = func_0209ed80(var_r0, arg0 + 0xC, &func_0209a7d0);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    var_r0_2                  = func_0209a09c(0x2C);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0209ed80(var_r0_2, arg0 + 0xC, &func_0209a7d0);
    }
    M2C_FIELD(arg0, s32 *, 8)   = var_r0_2;
    var_r3                      = 0;
    M2C_FIELD(arg0, s8 *, 0x1F) = (s8) (((M2C_FIELD(arg0, u8 *, 0x1E) + 1) * 4) + 0x14);
    do {
        temp_r2                        = arg0 + var_r3;
        M2C_FIELD(temp_r2, s8 *, 0x29) = 0;
        temp_r0                        = arg0 + (var_r3 * 4);
        M2C_FIELD(temp_r2, s8 *, 0x7C) = 0;
        var_r3 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    } while (var_r3 < 0x10);
    data_020ec664 = arg0;
    return arg0;
}
