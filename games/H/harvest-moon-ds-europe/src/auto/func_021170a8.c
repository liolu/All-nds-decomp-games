#include "m2c.h"
extern u8 *data_021c0e20;
s32 func_020bbee4(s32);
s32 func_021170a8(void) {
    s32 n = 0;
    s32 i;
    if (data_021c0e20[0x8e60] != 0) {
        return n;
    }
    for (i = 0; i < 0x177; i++) {
        if (func_020bbee4(i + 0x364) != 0) {
            n++;
        }
    }
    return n;
}
