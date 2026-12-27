#include "m2c.h"
s32 func_0202c65c(s32);
s32 func_02090bd8(s32);
s32 func_02090d40(s32);
s32 func_0209111c(s32 arg0) {
    s32 start = func_0202c65c(arg0);
    s32 end   = start + func_02090d40(arg0);
    s32 i;
    for (i = start; i < end; i++) {
        if (func_02090bd8(i)) {
            return 1;
        }
    }
    return 0;
}
