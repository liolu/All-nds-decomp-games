/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206bcdc();
void func_02085140();
void func_0206c4c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];
    s32 var_r4;

    if (arg2 != 0) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    } else {
        var_r4 = M2C_FIELD(arg0, s32 *, 4);
    }
    if (var_r4 == 0) {
        return;
    }
    if (func_0206bcdc(arg0, sp0, arg1, arg3) == 0) {
        return;
    }
    func_02085140(M2C_FIELD(sp0, s32 *, 0), var_r4);
}
