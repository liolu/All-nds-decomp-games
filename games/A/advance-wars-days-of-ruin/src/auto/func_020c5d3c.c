#include "m2c.h"

s32 func_020cd6fc();                                /* extern */
extern u8 data_02168f0c;

s32 func_020c5d3c(void) {
    if ((data_02168f0c == 0) && (func_020cd6fc() != 0)) {
        return 0;
    }
    return 2;
}
