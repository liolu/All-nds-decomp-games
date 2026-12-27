#include "m2c.h"
s32 func_02031894(s32);
s32 func_020a0e04(s32);
s32 func_020a0c68(s32);
s32 func_020a0828(s32 arg0) {
    s32 start = func_02031894(arg0);
    s32 end   = start + func_020a0c68(arg0);
    s32 i;
    for (i = start; i < end; i++) {
        if (func_020a0e04(i)) {
            return 1;
        }
    }
    return 0;
}
