/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0201de4c(void *arg0, u8 arg1) {
    s32 *var_r1;

    M2C_FIELD(arg0, u8 *, 0xF4) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0xF4) != 0) {
        var_r1 = arg0 + 0x88;
    } else {
        var_r1 = arg0 + 0x8C;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32, s32), 0x44)(arg0, *var_r1, 0);
}
