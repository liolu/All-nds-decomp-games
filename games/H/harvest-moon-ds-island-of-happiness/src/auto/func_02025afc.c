#include "m2c.h"

extern u16 data_020ebf00;

s32 func_02025afc(void) {
    if (data_020ebf00 != 0) {
        return 0;
    }
    return 3;
}
