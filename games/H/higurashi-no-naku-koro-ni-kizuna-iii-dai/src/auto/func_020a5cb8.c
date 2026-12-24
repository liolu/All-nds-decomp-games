#include "m2c.h"

s32 func_020995c0();
void func_02080684();
void func_020a5cb8(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 & 0xFF00) {
        var_r1 = func_020995c0((s32) (u8) var_r1);
    }
    func_02080684((s32) (u16) arg0, var_r1);
}
