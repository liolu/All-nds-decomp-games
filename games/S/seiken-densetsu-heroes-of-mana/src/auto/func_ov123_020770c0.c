#include "m2c.h"
s32 func_ov123_02076bc8(s32, s32, s32, s32 *, s32 *);
s32 func_ov123_020770c0(s32 arg0) {
    s32 sp8 = 4;
    s32 sp4;
    s32 r;
    if (func_ov123_02076bc8(arg0, 0xFFFF, 0x1002, &sp4, &sp8) != -1) {
        r = sp4;
    } else {
        r = -1;
    }
    return r;
}
