#include "m2c.h"

extern s32 data_ov008_021fd378;

s32 func_ov008_021be060(void) {
    if (data_ov008_021fd378 != 0) {
        return 1;
    }
    return 0;
}
