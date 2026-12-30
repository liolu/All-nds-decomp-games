/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_IsOnLink();                          /* extern */
extern s32 data_ov123_020da6cc;

s32 CPSi_IsBroadcast(s32 arg0) {
    s32 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    if (CPSi_IsOnLink() != 0) {
        temp_r1 = ~data_ov123_020da6cc;
        if (temp_r1 == (temp_r1 & arg0)) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
