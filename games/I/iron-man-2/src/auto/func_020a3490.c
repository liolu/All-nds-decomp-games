/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021b3804;
extern s32 data_021b382c;

void func_020a3490(s32 *arg0, void *arg1) {
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;

    var_r2 = M2C_FIELD(arg1, s32 *, 0x268);
    var_r1 = var_r2;
    if (var_r2 != 0) {
        var_r1 = var_r2 - 4;
    }
    if (var_r1 != 0) {
        if (var_r2 != 0) {
            var_r2 -= 4;
        }
        *arg0 = var_r2;
        return;
    }
    if (data_021b382c != 0) {
        var_r1_2 = data_021b3804;
    } else {
        var_r1_2 = 0;
    }
    *arg0 = var_r1_2;
}
