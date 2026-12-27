#include "m2c.h"

extern s32 data_0218a1c0[];
extern s32 data_021c0e28;

s32 *func_020aca28(s32 *arg0) {
    *arg0         = (s32) data_0218a1c0;
    data_021c0e28 = (s32) arg0 - 0x18;
    return arg0;
}
