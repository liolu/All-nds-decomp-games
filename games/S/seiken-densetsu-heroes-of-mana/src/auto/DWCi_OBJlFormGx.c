#include "m2c.h"

extern s32 data_ov123_020dfc10;

s32 DWCi_OBJlFormGx(s32 arg0, s32 arg1) {
    return data_ov123_020dfc10 + (arg0 << 0xA) + (arg1 * 8);
}
