#include "m2c.h"

s32 func_0206b2b8(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 0;
    }
    if (arg0 == arg1) {
        return 0x400;
    }
    return (s32) (arg0 << 0xA) / arg1;
}
