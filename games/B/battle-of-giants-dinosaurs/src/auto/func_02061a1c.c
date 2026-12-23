/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02061684();                    /* extern */

void func_02061a1c(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;

    if (arg1 != 0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x88) | 8;
    } else {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x88) & ~8;
    }
    M2C_FIELD(arg0, s32 *, 0x88) = var_r2;
    if (8 & M2C_FIELD(arg0, s32 *, 0x88)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02061684(M2C_FIELD(arg0, s32 *, 0x68), var_r1);
}
