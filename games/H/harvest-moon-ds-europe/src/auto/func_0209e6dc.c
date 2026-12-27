#include "m2c.h"
s32 func_02035f8c(s32);
s32 func_0209e198(s32);
s32 func_0209e300(s32);
s32 func_0209e6dc(s32 arg0) {
    s32 start = func_02035f8c(arg0);
    s32 end   = start + func_0209e300(arg0);
    s32 i;
    for (i = start; i < end; i++) {
        if (func_0209e198(i)) {
            return 1;
        }
    }
    return 0;
}
