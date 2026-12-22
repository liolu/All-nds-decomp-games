#include "m2c.h"

extern u8 data_02168f0c;

s32 func_020c5cd4(void) {
    if (data_02168f0c != 0) {
        return 0;
    }
    return 2;
}
