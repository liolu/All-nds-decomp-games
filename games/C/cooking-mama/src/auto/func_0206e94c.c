/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020537c4();
void func_020537b8();
extern s32 data_020befd4[];
extern M2C_UNK data_021139e8;
s32 func_0206e94c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r8;
    s32 var_r7;
    s32 var_r10;
    int new_var;
    new_var = 0x2710;
    var_r10 = arg0;
    var_r7  = 0;
    var_r8  = new_var;
    func_020537c4(&data_021139e8, 0, 0x10);
loop_1:
    temp_r0 = _s32_div_f(var_r10, var_r8);

    new_var = temp_r0 == 0;
    if (new_var) {
        if (((var_r8 == 1) || (arg1 == 1)) || (var_r7 == 1)) {
            func_020537b8(&data_021139e8, *((s32 *) (((s8 *) data_020befd4) + 0)));
        } else if (arg1 == 2) {
            func_020537b8(&data_021139e8, *((s32 *) (((s8 *) data_020befd4) + 0x28)));
        }
    } else {
        func_020537b8(&data_021139e8, data_020befd4[temp_r0]);
        var_r7 = 1;
    }
    var_r10 = var_r10 % var_r8;
    if (var_r8 != 1) {
        var_r8 = var_r8 / 10;
        goto loop_1;
    }
    var_r8 += ((u32) var_r8) >> 0x1F;
    return (s32) (&data_021139e8);
}
