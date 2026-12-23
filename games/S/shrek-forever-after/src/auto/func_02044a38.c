/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02044a38(s32 **arg0, s32 *arg1) {
    s32 *var_r1;

    var_r1 = arg1;
    if (0x80000000 & *var_r1) {
        var_r1 = NULL;
    }
    *arg0 = var_r1;
}
