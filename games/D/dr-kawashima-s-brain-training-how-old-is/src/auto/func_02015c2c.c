/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200aee8();
s32 func_0200abbc();
void func_0200ab7c();
s32 func_0200aa5c();
s32 func_02015c2c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[18];
    s32 var_r4;
    s32 var_r5;

    if (arg2 != 0) {
        var_r4 = 0x200;
    } else {
        var_r4 = 0x20;
    }
    var_r5 = arg1;
    if (arg2 != 0) {
        var_r5 += 0x20;
    }
    if (arg0 == 0) {
        return 0;
    }
    func_0200aee8(sp0);
    if (func_0200abbc(sp0, arg0) == 0) {
        return 0;
    }
    if (var_r4 != (M2C_FIELD(sp0, s32 *, 36) - M2C_FIELD(sp0, s32 *, 32))) {
        func_0200ab7c(sp0);
        return 0;
    }
    func_0200aa5c(sp0, var_r5, var_r4);
    func_0200ab7c(sp0);
    return 1;
}
