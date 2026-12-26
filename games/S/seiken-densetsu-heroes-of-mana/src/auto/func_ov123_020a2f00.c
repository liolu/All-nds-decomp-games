/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 func_ov123_020a2c44(s32, s32, s32);             /* extern */
s32 func_ov123_020a2cb4(s32, s32, s32);             /* extern */
s32 func_ov123_020a2da8(s32, s32, s32);             /* extern */
M2C_UNK func_ov123_020a3950(s32);                   /* extern */

s32 func_ov123_020a2f00(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_ov123_020a3950(2);
            return func_ov123_020a2da8(arg1, arg2, arg3);
        case 1:
            func_ov123_020a3950(3);
            return func_ov123_020a2cb4(arg1, arg2, arg3);
        case 2:
            func_ov123_020a3950(5);
            return func_ov123_020a2c44(arg1, arg2, arg3);
        default:
            return -1;
    }
}
