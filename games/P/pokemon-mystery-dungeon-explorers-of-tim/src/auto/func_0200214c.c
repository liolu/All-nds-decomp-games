#include "m2c.h"

extern u16 data_020a56ec;

u16 func_0200214c(void) {
    data_020a56ec = (data_020a56ec * 0x6D) + 0x3FD;
    return data_020a56ec;
}
