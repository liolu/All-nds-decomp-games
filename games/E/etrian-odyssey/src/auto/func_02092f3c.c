#include "m2c.h"

extern u8 *data_020f2b80;

s32 func_02092f3c(void) {
    if (data_020f2b80 == NULL) {
        return 0;
    }
    if (*data_020f2b80 != 0) {
        return 1;
    }
    return 0;
}
