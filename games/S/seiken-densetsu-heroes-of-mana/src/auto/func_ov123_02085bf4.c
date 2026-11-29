/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 func_ov123_02085d18();
extern s32 func_ov123_02085d5c(void *, s32, s32);
extern s32 func_ov123_02085dc8();
extern s32 func_ov123_02085e20(void *, s32, s32);
extern s32 func_ov123_02085f34(void *, s32, s32);
extern s32 func_ov123_02086010(void *, s32, s32);
extern s32 func_ov123_020860a8(void *, s32, s32);

s32 func_ov123_02085bf4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(u16 *) (arg0 + 0x66) = *(u16 *) (arg0 + 0x66) + 1;
    if (arg1 == 0) {
        if (func_ov123_020860a8(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 1) {
        if (func_ov123_02086010(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 2) {
        if (func_ov123_02085f34(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 3) {
        if (func_ov123_02085e20(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 4) {
        if (func_ov123_02085dc8() == 0) {
            return 0;
        }
    } else if (arg1 == 5) {
        if (func_ov123_02085d5c(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 6) {
        if (func_ov123_02085d18() == 0) {
            return 0;
        }
    }
    return 1;
}
