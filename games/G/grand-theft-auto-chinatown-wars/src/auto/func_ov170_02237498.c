/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov170_02237498(void *arg0) {
    u32 var_r2;
    void *temp_r4;
    void *var_r3;

    if (M2C_FIELD(arg0, s32 *, 0xA4) == 2) {
        var_r2 = 0;
        if (var_r2 < (u32) M2C_FIELD(arg0, u32 *, 0x208)) {
            var_r3 = arg0;
            do {
                var_r2 += 1;
                M2C_FIELD(M2C_FIELD(var_r3, void **, 0xB0), s8 *, 0xB8) = 0;
                temp_r4                                                 = M2C_FIELD(var_r3, void **, 0xB0);
                var_r3 += 4;
                M2C_FIELD(temp_r4, s8 *, 0xB9) = 0;
            } while (var_r2 < (u32) M2C_FIELD(arg0, u32 *, 0x208));
        }
        M2C_FIELD(arg0, s8 *, 0xDD) = 0;
        M2C_FIELD(arg0, s8 *, 0xDE) = 0;
    }
}
