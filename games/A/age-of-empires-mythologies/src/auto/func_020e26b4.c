/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214e7bc;
extern M2C_UNK data_0214e7d8;

void func_020e26b4(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK (*temp_r4)(M2C_UNK *, s32, s32);
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r6;
    void *var_r5;

    var_r5  = arg1;
    var_r6  = 0;
    temp_r4 = M2C_FIELD(arg0, M2C_UNK(**)(M2C_UNK *, s32, s32), 0x1014);
    if (arg2 > 0) {
        do {
            temp_r1 = M2C_FIELD(var_r5, s32 *, 0);
            if (temp_r1 != 0) {
                temp_r4(&data_0214e7bc, temp_r1, 0);
                M2C_FIELD(var_r5, s32 *, 0) = 0;
            }
            temp_r1_2 = M2C_FIELD(var_r5, s32 *, 4);
            if (temp_r1_2 != 0) {
                temp_r4(&data_0214e7d8, temp_r1_2, 0);
                M2C_FIELD(var_r5, s32 *, 4) = 0;
            }
            var_r6 += 1;
            var_r5 += 8;
        } while (var_r6 < arg2);
    }
}
