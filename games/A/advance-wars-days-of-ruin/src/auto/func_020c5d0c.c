#include "m2c.h"

s32 func_020cd6d4();                                /* extern */
extern u8 data_02168f0c;

s32 func_020c5d0c(void) {
    if ((data_02168f0c == 0) && (func_020cd6d4() != 0)) {
        return 0;
    }
    return 2;
}
