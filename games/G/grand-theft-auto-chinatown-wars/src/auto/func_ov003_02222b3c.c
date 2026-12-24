/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209f660();
void func_020ad690();
s32 func_020a6c54();
void func_020a6c10();
extern s32 data_027e02d0;

void func_ov003_02222b3c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp0;
    s32 sp8[2];
    s32 sp4;
    s32 temp_r7;
    u32 var_r4;
    void *var_r5;
    void *var_r6;

    sp0 = arg0;
    sp4 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x574) == 0) {
        func_0209f660((s32) arg0, arg1, arg2, arg3);
    }
    var_r4 = 0;
    if (var_r4 < (u32) M2C_FIELD(sp0, u32 *, 0x4E0)) {
        var_r6 = sp0 + 0x5F0;
        var_r5 = sp0;
        do {
            func_020ad690((s32) sp8, sp4);
            temp_r7 = func_020a6c54((s32) sp8, (s32) var_r6);
            func_020a6c10((s32) sp8);
            if (temp_r7 != 0) {
                M2C_FIELD(var_r5, s32 *, 0x604) = (s32) data_027e02d0;
            }
            var_r4 += 1;
            var_r6 += 0x18;
            var_r5 += 0x18;
        } while (var_r4 < (u32) M2C_FIELD(sp0, u32 *, 0x4E0));
    }
}
