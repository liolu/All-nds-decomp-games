#include "m2c.h"

extern s32 data_ov006_021950a8;

s32 func_ov006_0218d3f4(s32 arg0, s32 arg1) {
    return data_ov006_021950a8 + (arg0 << 0xA) + (arg1 * 8);
}
