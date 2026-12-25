/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0200caa4(void **arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;

    if (arg0 != 0) {
        var_r2 = *arg0;
        var_r3 = var_r2;
        if (var_r2 != 0) {
        loop_4:
            if (var_r2 == arg1) {
                if (var_r2 == var_r3) {
                    *arg0 = M2C_FIELD(var_r2, void **, 8);
                } else {
                    M2C_FIELD(var_r3, void **, 8) = (void *) M2C_FIELD(var_r2, void **, 8);
                }
                return;
            }
            var_r3 = var_r2;
            var_r2 = M2C_FIELD(var_r2, void **, 8);
            if (var_r2 == 0) {
                return;
            }
            goto loop_4;
        }
    }
}
