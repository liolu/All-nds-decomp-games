#include "m2c.h"

s32 func_0202984c();
s32 func_02029a38();
s32 func_0202968c();
s32 func_020295a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            var_r3 = func_0202984c(arg0, (s32) (u16) arg2);
            break;
        case 1:
            var_r3 = func_02029a38(arg0, (s32) (u16) arg2);
            break;
        case 2:
            var_r3 = func_0202968c(arg0, arg2);
            break;
    }
    return var_r3;
}
