/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02017278(s32 *arg0, void *arg1) {
    s32 var_r1;
    u8 temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg1, void **, 0x68);
    temp_r2 = M2C_FIELD(temp_r3, u8 *, 5);
    if (temp_r2 != 0xFF) {
        var_r1 = M2C_FIELD((temp_r3 + (0x34 * temp_r2)), s32 *, 0x10);
    } else {
        var_r1 = 0x1000;
    }
    *arg0 = var_r1;
}
