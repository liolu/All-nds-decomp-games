/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0212ff60(void *arg0) {
    void *var_r2;
    void *temp_r3;

    temp_r3 = arg0 + 0x24;
    var_r2  = M2C_FIELD(temp_r3, void **, 8);
    if (var_r2 != NULL) {
        do {
            M2C_FIELD(var_r2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            var_r2                      = M2C_FIELD(var_r2, void **, 0xC);
        } while (var_r2 != NULL);
    }
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
}
