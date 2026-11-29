/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02085570(void *);
s32 func_ov123_020855b4(void *, s32, s32);
s32 func_ov123_02085660(void *, s32, s32);
s32 func_ov123_0208566c(void *, s32, s32);
s32 func_ov123_02085758(void *, s32, s32);

s32 func_ov123_02085498(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a = arg2 + 3;
    s32 b = arg3 - 3;
    if (arg1 == 0x64) {
        if (func_ov123_02085758(arg0, a, b) == 0) {
            return 0;
        }
    } else if (arg1 == 0x65) {
        if (func_ov123_0208566c(arg0, a, b) == 0) {
            return 0;
        }
    } else if (arg1 == 0x66) {
        if (func_ov123_02085660(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 0x67) {
        if (func_ov123_020855b4(arg0, a, b) == 0) {
            return 0;
        }
    } else if (arg1 == 0x68) {
        if (func_ov123_02085570(arg0) == 0) {
            return 0;
        }
    }
    return 1;
}
