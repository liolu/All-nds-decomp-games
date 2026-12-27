#include "m2c.h"
s32 func_020af62c(s32);
s32 func_020af5b4(s32);
s32 func_020af468(s32);
s32 func_020af0d8(s32);
s32 func_020af404(s32 arg0) {
    if (func_020af468(arg0) != 0) {
        if (func_020af62c(arg0) != 0) {
            return 1;
        }
        if (func_020af5b4(arg0) == 1) {
            return func_020af0d8(arg0) == 0;
        }
    }
    return 0;
}
