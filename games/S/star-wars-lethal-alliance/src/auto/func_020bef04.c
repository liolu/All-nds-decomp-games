#include "m2c.h"

extern s32 data_020d5bb8;

s32 func_020bef04(s32 *arg0) {
    s32 temp_r1;

    temp_r1 = *arg0;
    if (temp_r1 == 0) {
        return 0;
    }
    if (temp_r1 & data_020d5bb8) {
        return -1;
    }
    return 1;
}
