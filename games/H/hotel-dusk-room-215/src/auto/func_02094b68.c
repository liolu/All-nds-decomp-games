#include "m2c.h"

s32 func_02094b68(s32 arg0, s32 arg1) {
    if (*(u8 *) (arg0 + (arg1 >> 3)) & (0x80 >> (arg1 & 7))) {
        return 1;
    }
    return 0;
}
