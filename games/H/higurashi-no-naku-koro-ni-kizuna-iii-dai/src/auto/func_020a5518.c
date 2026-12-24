#include "m2c.h"

s32 func_020995c0();
void func_02080684();
void func_020a5518(s32 arg0, s32 arg1) {
    int new_var;
    s32 var_r5;
    var_r5 = arg0;
    if (0xFF00 & var_r5) {
        var_r5 = func_020995c0((s32) ((u8) var_r5));
    }
    new_var = func_020995c0((s32) ((u8) arg1));
    func_02080684((s32) ((u16) arg1), new_var & var_r5);
}
