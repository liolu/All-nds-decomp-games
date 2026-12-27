#include "m2c.h"
s32 func_020a876c(s32);
s32 func_020a8820(s32);
s32 func_020a8924(s32);
s32 func_020a8a20(s32);
s32 func_020a8980(s32 arg0) {
    if (func_020a8924(arg0) != 0) {
        if (func_020a876c(arg0) != 0) {
            return 1;
        }
        if (func_020a8820(arg0) == 1) {
            return func_020a8a20(arg0) == 0;
        }
    }
    return 0;
}
