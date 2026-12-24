/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0201b04c();
s32 func_02027174();
s32 func_0201adf4();
void func_0201e7d4();
extern M2C_UNK data_0207d014;
extern M2C_UNK func_0201e7ac;
extern M2C_UNK func_0202d85c;
s32 func_020425d0(s32 arg0, s32 arg1) {
    s32 tmp_1;
    s8 *new_var;
    s32 tmp_0;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;
    u32 var_r4;
    int new_var2;
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_0207d014;
    *((u8 *) (((s8 *) arg0) + 4))       = 0U;
    new_var                             = ((s8 *) arg0) + 8;
    *((s32 *) new_var)                  = 0;
    *((s32 *) (((s8 *) arg0) + 0xC))    = 0;
    if (arg0 != arg1) {
        *((u8 *) (((s8 *) arg0) + 4)) = (u8) (*((u8 *) (((s8 *) arg1) + 4)));
        temp_r0                       = *((s32 *) (((s8 *) arg0) + 0xC));
        if (temp_r0 != 0) {
            tmp_0 = *((s32 *) (((s8 *) arg1) + 8));
            if ((*((s32 *) new_var)) != tmp_0) {
                func_0201b04c(temp_r0, 0xC, 8, &func_0201e7ac);
                temp_r4            = *((s32 *) (((s8 *) arg1) + 8));
                *((s32 *) new_var) = temp_r4;
                var_r0             = func_02027174((temp_r4 * 0xC) + 8, (s32) (*((u8 *) (((s8 *) arg0) + 4))));
                if (var_r0 != 0) {
                    var_r0 = func_0201adf4(var_r0, temp_r4, 0xC, 8, &func_0202d85c, &func_0201e7ac);
                }
                *((s32 *) (((s8 *) arg0) + 0xC)) = var_r0;
            }
        } else {
            tmp_1              = *((s32 *) (((s8 *) arg1) + 8));
            *((s32 *) new_var) = tmp_1;
            var_r0_2           = func_02027174((tmp_1 * 0xC) + 8, (s32) (*((u8 *) (((s8 *) arg0) + 4))));
            if (var_r0_2 != 0) {
                var_r0_2 = func_0201adf4(var_r0_2, tmp_1, 0xC, 8, &func_0202d85c, &func_0201e7ac);
            }
            *((s32 *) (((s8 *) arg0) + 0xC)) = var_r0_2;
        }
        var_r4 = 0;
        while (var_r4 < ((u32) (*((s32 *) new_var)))) {
            tmp_1    = *((s32 *) (((s8 *) arg1) + 0xC));
            new_var2 = var_r4 * 0xC;
            func_0201e7d4((*((s32 *) (((s8 *) arg0) + 0xC))) + (var_r4 * 0xC), tmp_1 + new_var2);
            var_r4 += 1;
        }
    }
    return arg0;
}
