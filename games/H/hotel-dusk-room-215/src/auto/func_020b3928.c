#include "m2c.h"
void func_020b428c();
void func_020b3cc8();
void func_020b3928(s8 *arg0) {
    s32 var_r5;
    s8 *var_r6;

    var_r6 = arg0;
    var_r5 = (s16) (0);
    do {
        if ((M2C_FIELD(var_r6, s16 *, 4) != -1) && (M2C_FIELD(var_r6, s16 *, 8) != 0)) {
            func_020b428c(arg0, (s16) var_r5);
        }
        var_r5 += 1;
        var_r6 += 0x2E;
    } while ((s32) var_r5 < 0xA);
    func_020b3cc8(arg0);
}
