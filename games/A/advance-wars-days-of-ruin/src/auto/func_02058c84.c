#include "m2c.h"

extern s32 data_020ff43c;

s32 func_02058c84(void) {
    if (data_020ff43c != -1) {
        return 1;
    }
    return 0;
}
