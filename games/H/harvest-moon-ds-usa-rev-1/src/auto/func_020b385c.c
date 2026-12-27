#include "m2c.h"
s32 func_020b3648(s32);
s32 func_020b36fc(s32);
s32 func_020b3800(s32);
s32 func_020b38fc(s32);
s32 func_020b385c(s32 arg0) {
    if (func_020b3800(arg0) != 0) {
        if (func_020b3648(arg0) != 0) {
            return 1;
        }
        if (func_020b36fc(arg0) == 1) {
            return func_020b38fc(arg0) == 0;
        }
    }
    return 0;
}
