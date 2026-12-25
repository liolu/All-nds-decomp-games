/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020342c8();
void func_020340ac();
s32 func_02033fe0();
s32 func_0203415c();
s32 func_020342f4();
extern M2C_UNK data_02098ad0;
extern M2C_UNK data_02098adc;
extern M2C_UNK data_020b386c;

s32 func_0203441c(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r9;

    sp0     = arg1;
    temp_r8 = func_020342c8(arg0);
    func_020340ac(arg2);
    var_r9 = 0;
    if (temp_r8 > 0) {
        do {
            temp_r6 = func_02033fe0(*(M2C_UNK *) arg0, var_r9, &data_02098ad0);
            temp_r0 = func_02033fe0(*(M2C_UNK *) arg0, var_r9, &data_02098adc);
            if (func_0203415c(&data_020b386c, temp_r0, temp_r6) == 0) {
                M2C_FIELD(sp0, s32 *, 4) = temp_r6;
                M2C_FIELD(sp0, s32 *, 0) = temp_r0;
                func_020342f4(arg0, sp0, var_r9);
                return 1;
            }
            var_r9 += 1;
        } while (var_r9 < temp_r8);
    }
    return 0;
}
