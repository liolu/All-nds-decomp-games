#include "m2c.h"
s32 func_020b2ebc(s32);
s32 func_020b2e44(s32);
s32 func_020b2cf4(s32);
s32 func_020b2964(s32);
s32 func_020b2c90(s32 arg0) {
    if (func_020b2cf4(arg0) != 0) {
        if (func_020b2ebc(arg0) != 0) {
            return 1;
        }
        if (func_020b2e44(arg0) == 1) {
            return func_020b2964(arg0) == 0;
        }
    }
    return 0;
}
