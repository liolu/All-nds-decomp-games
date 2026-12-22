#include "m2c.h"

extern s32 data_021389e0;

s32 func_02034104(void) {
    if (data_021389e0 & 2) {
        return 1;
    }
    return 0;
}
