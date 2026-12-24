/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov128_022360c8(void *arg0) {
    u32 var_r4;
    void **temp_r0;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r0 = M2C_FIELD(var_r5, void ***, 0x9C);
        if (temp_r0 != NULL) {
            if (temp_r0 != NULL) {
                M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
            }
            M2C_FIELD(var_r5, void ***, 0x9C) = NULL;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0x3CU);
}
