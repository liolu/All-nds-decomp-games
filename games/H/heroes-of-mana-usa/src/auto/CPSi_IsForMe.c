/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 is_multicast(s32);                       /* extern */
s32 CPSi_IsBroadcast(s32);                       /* extern */
extern s32 data_ov123_020df200;

s32 CPSi_IsForMe(s32 arg0) {
    s32 var_r0;
    s32 var_r2;
    s32 var_r5;
    s32 var_r4;

    var_r5 = 1;
    var_r4 = 1;
    var_r2 = 1;
    var_r0 = 1;
    if ((data_ov123_020df200 != 0) && (arg0 != data_ov123_020df200)) {
        var_r0 = 0;
    }
    if ((var_r0 == 0) && (arg0 != 0x7F000001)) {
        var_r2 = 0;
    }
    if ((var_r2 == 0) && (CPSi_IsBroadcast(arg0) == 0)) {
        var_r4 = 0;
    }
    if ((var_r4 == 0) && (is_multicast(arg0) == 0)) {
        var_r5 = 0;
    }
    return var_r5;
}
