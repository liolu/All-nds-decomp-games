/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020199e8();              /* extern */
void *func_0206ab28();                           /* extern */

void func_020195f0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;
    void *var_r4;

    temp_r0 = func_0206ab28(0xD8);
    var_r4  = temp_r0;
    if (var_r4 != NULL) {
        var_r4 = func_020199e8(temp_r0, arg1, arg2);
    }
    temp_r0_2 = func_0206ab28(0xC);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, void **, 8) = var_r4;
    }
    M2C_FIELD(temp_r0_2, void **, 0)                      = (void *) M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_r0_2, void **, 4)                      = (void *) (arg0 + 0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 4) = temp_r0_2;
    M2C_FIELD(arg0, void **, 0x10)                        = temp_r0_2;
}
