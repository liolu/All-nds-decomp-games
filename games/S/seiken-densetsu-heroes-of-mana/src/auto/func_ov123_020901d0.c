#include "m2c.h"

s32 func_ov123_0209089c(s32);
s64 func_ov123_02090914(s32);
s32 func_ov123_02090778(s64, s32);
s32 func_ov123_02090758(s64, s32);
s32 func_ov123_0209090c(s32);

s32 func_ov123_020901d0(u8 *arg0, s32 arg1) {
    s64 v;
    switch (func_ov123_0209089c(arg1)) {
        case 2:
            v = func_ov123_02090914(arg1);
            if (func_ov123_02090778(v, *(s32 *) (arg0 + 0x24)) == 0) {
                return 0;
            }
            return func_ov123_02090758(v, *(s32 *) (arg0 + 0x24));
        case 3:
            return func_ov123_0209090c(arg1);
        case 1:
            return -1;
        default:
            return 0;
    }
}
