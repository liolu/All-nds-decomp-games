#include "m2c.h"

extern s32 data_020ad4e0;

s32 func_0201e864(s32 arg0) {
    if (arg0 & data_020ad4e0) {
        return 0;
    }
    data_020ad4e0 |= arg0;
    return 1;
}
