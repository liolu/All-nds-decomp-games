#include "m2c.h"
s32 func_0203161c(s32);
s32 func_0209fc18(s32);
s32 func_0209fa7c(s32);
s32 func_0209f63c(s32 arg0) {
    s32 start = func_0203161c(arg0);
    s32 end   = start + func_0209fa7c(arg0);
    s32 i;
    for (i = start; i < end; i++) {
        if (func_0209fc18(i)) {
            return 1;
        }
    }
    return 0;
}
