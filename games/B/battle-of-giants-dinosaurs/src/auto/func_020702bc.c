/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

void func_020702bc(s32 arg0) {
    u32 var_r4;
    void *temp_r3;
    void *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = arg0 + (var_r4 * 4);
        temp_r3 = M2C_FIELD(temp_r5, void **, 0xC);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s8 *, 0x75) = -1;
        }
        var_r4 += 1;
        M2C_FIELD(temp_r5, void **, 0xC) = NULL;
    } while (var_r4 < 4U);
}
