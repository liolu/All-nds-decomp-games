#include "m2c.h"
s32 func_02033894(s32);
s32 func_020a40d4(s32);
s32 func_020a3f38(s32);
s32 func_020a3af8(s32 arg0) {
    s32 start = func_02033894(arg0);
    s32 end   = start + func_020a3f38(arg0);
    s32 i;
    for (i = start; i < end; i++) {
        if (func_020a40d4(i)) {
            return 1;
        }
    }
    return 0;
}
