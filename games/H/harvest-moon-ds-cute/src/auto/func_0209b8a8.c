#include "m2c.h"
s32 func_0209b694(s32);
s32 func_0209b748(s32);
s32 func_0209b84c(s32);
s32 func_0209b948(s32);
s32 func_0209b8a8(s32 arg0) {
    if (func_0209b84c(arg0) != 0) {
        if (func_0209b694(arg0) != 0) {
            return 1;
        }
        if (func_0209b748(arg0) == 1) {
            return func_0209b948(arg0) == 0;
        }
    }
    return 0;
}
