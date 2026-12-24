#include "m2c.h"

s32 func_020536d4();
void func_02053628();
s32 func_0200e80c();
extern M2C_UNK data_020ea8d0;

void func_020538d4(void *arg0, s32 arg1, s8 *arg2) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r1;
    s8 *var_r2;

    var_r2  = arg2;
    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    var_r1  = 0;
    if (temp_r3 > 0) {
        var_r2 = M2C_FIELD(arg0, s8 **, 0xC);
    loop_2:
        if (*var_r2 == 0) {
            var_r1 += 1;
            var_r2 += 1;
            if (var_r1 < temp_r3) {
                goto loop_2;
            }
        }
    }
    if (var_r1 != temp_r3) {
        func_020536d4(0, &data_020ea8d0, var_r2, temp_r3);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != 0) {
        func_02053628(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    func_0200e80c(arg0, 0, 0x5C);
}
