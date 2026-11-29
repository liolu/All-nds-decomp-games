/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_ov123_020da690;
extern u8 data_ov123_020da694[];
s32 func_0202fa9c(s32, s32);

u8 func_ov123_02065404(void) {
    s32 sum = 0;
    s32 i;
    u32 cnt = data_ov123_020da690;
    if (cnt > 16) {
        for (i = 0; i < 16; i++) {
            sum += data_ov123_020da694[i];
        }
        sum = sum / 16;
    } else if (cnt != 0) {
        for (i = 0; i < (s32) cnt; i++) {
            sum += data_ov123_020da694[i];
        }
        sum = func_0202fa9c(sum, (s32) cnt);
    }
    return sum;
}
