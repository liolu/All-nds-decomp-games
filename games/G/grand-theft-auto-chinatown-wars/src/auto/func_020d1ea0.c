/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d002c();
s32 func_01ff8ab0();
extern M2C_UNK data_021667d8;
extern M2C_UNK data_ov000_0221c3f8;
extern u32 data_ov000_0221eb90;
s32 func_020d1ea0(s32 arg0, s32 arg1, s32 arg2) {
    u32 var_r1;
    unsigned int new_var;
    s32 var_r6;
    s32 temp_r0;
    M2C_UNK *var_r2;
    func_020d002c(arg0, arg1, 0x21, 0x7FFF, 0xF, arg2);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_021667d8;
    var_r6                              = 0;
    do {
        temp_r0                           = func_01ff8ab0(0xA);
        *((s32 *) (((s8 *) arg0) + 0x7C)) = temp_r0;
        if (temp_r0 == 9) {
            new_var = 0U;
            var_r1  = 0;
            if (((u32) data_ov000_0221eb90) > new_var) {
                var_r2 = &data_ov000_0221c3f8;
            loop_4:
                if ((*((s32 *) (((s8 *) var_r2) + 0x1048))) != 0x346) {
                    var_r1 += 1;
                    var_r2 = (M2C_UNK *) (((s8 *) var_r2) + 0x3C);
                    if (var_r1 >= ((u32) data_ov000_0221eb90)) {
                        goto block_6;
                    }
                    goto loop_4;
                }

            } else {
            block_6:
                var_r1 = 0;
            }
            if ((*((s32 *) (((s8 *) ((M2C_UNK *) (((s8 *) (&data_ov000_0221c3f8)) + (var_r1 * 0x3C)))) + 0x1054))) == 3) {
                goto block_8;
            }
        } else {
        block_8:
            var_r6 = 1;
        }
    } while (var_r6 == 0);
    return arg0;
}
