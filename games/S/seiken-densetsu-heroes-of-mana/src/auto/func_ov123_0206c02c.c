/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov123_0206c0b4(s32);                       /* extern */
s32 func_ov123_0206c0c8(s32);                       /* extern */
extern s32 data_ov123_020da700;

s32 func_ov123_0206c02c(s32 arg0) {
    s32 var_r0;
    s32 var_r2;
    s32 var_r5;
    s32 var_r4;

    var_r5 = 1;
    var_r4 = 1;
    var_r2 = 1;
    var_r0 = 1;
    if ((data_ov123_020da700 != 0) && (arg0 != data_ov123_020da700)) {
        var_r0 = 0;
    }
    if ((var_r0 == 0) && (arg0 != 0x7F000001)) {
        var_r2 = 0;
    }
    if ((var_r2 == 0) && (func_ov123_0206c0c8(arg0) == 0)) {
        var_r4 = 0;
    }
    if ((var_r4 == 0) && (func_ov123_0206c0b4(arg0) == 0)) {
        var_r5 = 0;
    }
    return var_r5;
}
