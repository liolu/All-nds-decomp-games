/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0208d610(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x44) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
        return;
    }
    var_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r2 >= var_r1) {
        var_r2 = var_r1;
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r2;
}
