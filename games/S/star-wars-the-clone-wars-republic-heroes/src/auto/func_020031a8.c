/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_020685f4;

s32 func_020031a8(void *arg0) {
    s32 var_r2;
    void *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0xC);
    if ((s32) M2C_FIELD(temp_r1, s32 *, 0x14) < (s32) M2C_FIELD(temp_r1, s32 *, 0x10)) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f4;
    }
    return var_r2;
}
