#include "m2c.h"

s32 func_0208b63c();
s32 func_0208ed4c();
void func_0208f7ac(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 *var_r5;
    s32 var_r6;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return;
    }
    temp_r4 = *M2C_FIELD(arg0, s32 **, 8);
    func_0208b63c(arg1);
    var_r5 = M2C_FIELD(arg0, s32 **, 0xC);
    var_r6 = 0;
    if ((temp_r4 > 0) && (temp_r4 > 0)) {
        do {
            if (*var_r5 == arg3) {
                func_0208ed4c(arg0, arg1, arg2, var_r6);
            }
            var_r6 += 1;
            var_r5 = (s32 *) ((s8 *) var_r5 + 0x20);
        } while (var_r6 < temp_r4);
    }
}
