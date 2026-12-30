#include "m2c.h"

s32 func_02028890();
s32 func_02028a7c();
s32 func_020286d0();
s32 func_020285e4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            var_r3 = func_02028890(arg0, (s32) (u16) arg2);
            break;
        case 1:
            var_r3 = func_02028a7c(arg0, (s32) (u16) arg2);
            break;
        case 2:
            var_r3 = func_020286d0(arg0, arg2);
            break;
    }
    return var_r3;
}
