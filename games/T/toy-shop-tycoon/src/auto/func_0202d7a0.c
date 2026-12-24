/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
s32 func_02027174();
s32 func_0201adf4();
void func_0201e7d4();
void func_0202d764();
extern M2C_UNK func_0201e7ac;
extern M2C_UNK func_0202d85c;

void func_0202d7a0(s32 arg0, s32 arg1) {
    s32 tmp_0;
    s32 temp_r0;
    s32 temp_r2;
    u32 var_r4;
    u32 var_r5;
    s32 var_r6;

    if ((arg1 != 0) && (arg1 != M2C_FIELD(arg0, u32 *, 8))) {
        temp_r0 = func_02027174((arg1 * 0xC) + 8, (s32) M2C_FIELD(arg0, u8 *, 4));
        var_r6  = temp_r0;
        if (var_r6 != 0) {
            var_r6 = func_0201adf4(temp_r0, arg1, 0xC, 8, &func_0202d85c, &func_0201e7ac);
        }
        var_r4 = (u32) (M2C_FIELD(arg0, u32 *, 8));
        if ((u32) arg1 < var_r4) {
            var_r4 = (u32) ((u32) arg1);
        }
        var_r5 = (u32) (0);
        while (var_r5 < var_r4) {
            temp_r2 = var_r5 * 0xC;
            tmp_0   = M2C_FIELD(arg0, s32 *, 0xC);
            func_0201e7d4(var_r6 + temp_r2, tmp_0 + temp_r2);
            var_r5 += 1;
        }
        func_0202d764(arg0);
        M2C_FIELD(arg0, u32 *, 8)   = (u32) ((u32) arg1);
        M2C_FIELD(arg0, s32 *, 0xC) = var_r6;
    }
}
