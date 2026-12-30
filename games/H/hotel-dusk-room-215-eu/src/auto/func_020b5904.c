#include "m2c.h"
void func_020b6268();
void func_020b5ca4();
void func_020b5904(s8 *arg0) {
    s32 var_r5;
    s8 *var_r6;

    var_r6 = arg0;
    var_r5 = (s16) (0);
    do {
        if ((M2C_FIELD(var_r6, s16 *, 4) != -1) && (M2C_FIELD(var_r6, s16 *, 8) != 0)) {
            func_020b6268(arg0, (s16) var_r5);
        }
        var_r5 += 1;
        var_r6 += 0x2E;
    } while ((s32) var_r5 < 0xA);
    func_020b5ca4(arg0);
}
