/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff897c();
s64 func_01ff8880();
s64 func_01ff8a30();
s32 func_0203798c();
s32 func_0208d708();
s32 func_020aba0c();
void func_0208d260();
void func_020a841c();
void func_0200c420();
void func_ov177_02235a30();
extern M2C_UNK data_021ec7a8;
extern s32 data_027e02cc;
extern s32 data_027e06f8;

s32 func_ov177_022355dc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r4;
    s64 temp_ret;
    s64 temp_ret_2;
    u32 var_r4;
    void *temp_r0_3;
    void *var_r5;

    var_r5  = arg0;
    temp_r0 = func_01ff897c(M2C_FIELD(arg0, s32 *, 0xE4), 0x64);
    if (temp_r0 >= 0x333) {
        temp_r0_2 = M2C_FIELD(var_r5, s32 *, 0x104);
        if (temp_r0_2 > 0x23) {
            temp_ret                       = func_01ff8880((s64) ((temp_r0_2 - 0x23) << 0xC) << 32, 0xB4000);
            temp_ret_2                     = func_01ff8a30((s32) (temp_ret >> 0x14), 0x8000);
            M2C_FIELD(var_r5, s32 *, 0xE8) = (s32) ((s32) (temp_ret_2 >> 0x18));
        }
    }
    if ((temp_r0 >= 0x1000) ||
        ((temp_r0 > 0x333) && (M2C_FIELD(var_r5, u8 *, 0xE0) == 0) && ((s32) M2C_FIELD(var_r5, s32 *, 0x104) > 0x64))) {
        M2C_FIELD(var_r5, s32 *, 0xA4) = 0;
        if (M2C_FIELD(var_r5, u8 *, 0xEE) != 0) {
            temp_r4 = data_027e06f8;
            if (func_0203798c(temp_r4) != 0) {
                temp_r0_3 = (void *) func_020aba0c(func_0208d708(temp_r4, M2C_FIELD(var_r5, s32 *, 0x9C)));
                M2C_FIELD(temp_r0_3, s8 *, 0x3D) = 1;
                func_0208d260(temp_r0_3);
            }
            func_020a841c(&data_021ec7a8);
            M2C_FIELD(var_r5, s8 *, 0xED)  = 1;
            M2C_FIELD(var_r5, s32 *, 0xA4) = 2;
            func_0200c420(M2C_FIELD(var_r5, s32 *, 0xD8), 0);
            M2C_FIELD(var_r5, s32 *, 0x100) = 2;
            M2C_FIELD(var_r5, s32 *, 0xF8)  = (s32) data_027e02cc;
            func_ov177_02235a30(var_r5);
        }
        var_r4                         = 0;
        M2C_FIELD(var_r5, s8 *, 0xAF)  = 0;
        M2C_FIELD(var_r5, s32 *, 0xE4) = 0;
        M2C_FIELD(var_r5, s32 *, 0xF0) = (s32) data_027e02cc;
        M2C_FIELD(var_r5, s32 *, 0xFC) = (s32) M2C_FIELD(var_r5, s32 *, 0xE8);
        M2C_FIELD(var_r5, s16 *, 0xAA) = 0;
        M2C_FIELD(var_r5, s16 *, 0xAC) = 0;
        M2C_FIELD(var_r5, s8 *, 0xAE)  = 0;
        M2C_FIELD(var_r5, u8 *, 0xEE)  = 1U;
        do {
            temp_r0_4 = M2C_FIELD(var_r5, s32 *, 0xB8);
            if (temp_r0_4 != 0) {
                func_0200c420(temp_r0_4, 0);
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < 3U);
    }
    return 0;
}
