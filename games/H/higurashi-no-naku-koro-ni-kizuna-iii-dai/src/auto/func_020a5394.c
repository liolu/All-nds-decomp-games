#include "m2c.h"

s32 func_020995c0();
void func_02080684();
void func_020a5394(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 & 0xFF00) {
        var_r0 = func_020995c0((s32) (u8) var_r0);
    }
    func_02080684((s32) (u16) arg1, var_r0);
}
