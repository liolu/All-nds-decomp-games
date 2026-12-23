/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020833fc(void *arg0) {
    void *temp_r2;
    void *var_r3;

    temp_r2 = arg0 + 0x24;
    var_r3  = M2C_FIELD(temp_r2, void **, 8);
    if (var_r3 != NULL) {
        do {
            M2C_FIELD(var_r3, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            var_r3                      = M2C_FIELD(var_r3, void **, 0xC);
        } while (var_r3 != NULL);
    }
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
}
