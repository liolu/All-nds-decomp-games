#include "m2c.h"

s32 func_020995c0();
void func_02080684();
void func_020a5458(s32 arg0, s32 arg1) {
    s32 var_r5;
    s32 r;

    var_r5 = arg0;
    if (var_r5 & 0xFF00) {
        var_r5 = func_020995c0((s32) (u8) var_r5);
    }
    r = func_020995c0((s32) (u8) arg1);
    func_02080684((s32) (u16) arg1, (s16) r * (s16) var_r5);
}
