/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02057ba8();
void func_02007ac4();
s32 func_02004b6c();
s32 func_02004b54();
s32 func_020078ac();
void func_0200c48c();
void func_0200c4d0();
extern M2C_UNK data_027e0118;
void func_ov137_022352ac(void *arg0) {
    M2C_UNK saved_reg_r5;
    s32 temp_r0;
    s32 temp_r1_2;
    s32 *new_var;
    s32 var_r0;
    s32 var_r5;
    var_r5  = saved_reg_r5;
    temp_r0 = func_02057ba8(arg0 - -0xA4);
    if (temp_r0 != 0) {
        temp_r0 = *((u32 *) (((s8 *) temp_r0) + 0x84));
        var_r0  = 1;
        switch (temp_r0) {
            case 0:
                var_r5 = 0x249;
                break;

            case 2:
                var_r5 = 0x24B;
                break;

            case 4:
                var_r5 = 0x289;
                break;

            case 1:
                var_r5 = 0x24A;
                break;

            case 5:
                var_r5 = 0x28A;
                break;

            case 3:
                var_r5 = 0x24C;
                break;

            default:
                var_r0 = 0;
                break;
        }

        if (var_r0 != 0) {
            temp_r1_2 = *((s32 *) (((s8 *) arg0) + 0x1A4));
            if (temp_r1_2 != 0) {
                func_02007ac4((s32) (&data_027e0118), temp_r1_2, 1);
                *((s32 *) (((s8 *) arg0) + 0x1A4)) = 0;
            }
            new_var                            = (s32 *) (((s8 *) arg0) + 0x1A4);
            *((s32 *) (((s8 *) arg0) + 0x1A4)) = func_020078ac((s32) (&data_027e0118), func_02004b54(func_02004b6c(), var_r5),
                                                               0, 0x20, 0x40, 3, 0x10, 0xC4, 1, 0, 0xFFFF, 0, 0);
            func_0200c48c(*new_var, 1);
            func_0200c4d0(*new_var, 2);
        }
    }
}
