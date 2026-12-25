#include "m2c.h"

s32 func_020554cc();
s32 func_02055530();

s32 func_020555b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r;

    r = 0;
    switch (arg1) {
        case 1:
            r = func_020554cc(arg0, arg2, arg3);
            break;
        case 2:
            r = func_02055530(arg0, arg2, arg3);
            break;
        case 3:
            break;
        default:
            while (1) {
            }
    }
    return r;
}
