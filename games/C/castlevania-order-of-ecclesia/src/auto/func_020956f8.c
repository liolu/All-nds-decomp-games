#include "m2c.h"

extern s32 data_02157bc0;

s32 func_020956f8(s32 arg0) {
    if (arg0 & data_02157bc0) {
        return 0;
    }
    data_02157bc0 |= arg0;
    return 1;
}
