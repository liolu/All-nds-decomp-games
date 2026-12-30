#include "m2c.h"

s32 func_020819a0();
extern M2C_UNK data_0210bc88;

s32 func_020348cc(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;
    void **temp_r0_2;

    var_r5  = 0;
    temp_r4 = func_020819a0(&data_0210bc88, 0);
    temp_r0 = func_020819a0(&data_0210bc88, 1);
    if ((temp_r4 != 0) && (temp_r0 != 0)) {
        var_r5 = 2;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 8)(temp_r0_2, 0);
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0xC), M2C_UNK(**)(), 0xC)(M2C_FIELD(arg0, void ***, 0xC));
    }
    return var_r5;
}
