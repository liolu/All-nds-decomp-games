#include "m2c.h"

extern M2C_UNK data_020d53d8;

void func_02002450(u32 arg0, s8 arg1) {
    if (arg0 < 3U) {
        ((s8 *) &data_020d53d8)[arg0] = arg1;
    }
}
