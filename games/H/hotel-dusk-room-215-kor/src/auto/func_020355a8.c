#include "m2c.h"

s32 func_020355d4();
s32 func_02035700();

s32 func_020355a8(void *arg0) {
    s32 ret = 0;

    if (func_020355d4(arg0) == 0) {
        ret = func_02035700(arg0);
    }
    return ret;
}
