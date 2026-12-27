#include "m2c.h"
s32 func_02035168(s32);
s32 func_020a907c(s32);
s32 func_020a91e4(s32);
s32 func_020a95c0(s32 arg0) {
    s32 start = func_02035168(arg0);
    s32 end   = start + func_020a91e4(arg0);
    s32 i;
    for (i = start; i < end; i++) {
        if (func_020a907c(i)) {
            return 1;
        }
    }
    return 0;
}
