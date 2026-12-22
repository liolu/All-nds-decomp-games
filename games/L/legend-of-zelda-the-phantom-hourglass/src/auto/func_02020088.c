#include "m2c.h"

extern s32 data_02060df4;

s32 func_02020088(s32 arg0) {
    if (arg0 & data_02060df4) {
        return 0;
    }
    data_02060df4 |= arg0;
    return 1;
}
