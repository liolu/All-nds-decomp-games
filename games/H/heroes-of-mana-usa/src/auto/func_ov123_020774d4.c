/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200e09c(s32);                      /* extern */
M2C_UNK func_0200dff4(s32, u32);             /* extern */
extern M2C_UNK data_02038660;
extern u32 data_ov123_020d98a4;

s32 func_ov123_020774d4(void) {
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) data_ov123_020d98a4 >= 0x20U) {
        return -1;
    }
    temp_r5 = M2C_FIELD(&data_02038660, s32 *, 4);
    temp_r4 = func_0200e09c(temp_r5);
    func_0200dff4(temp_r5, data_ov123_020d98a4);
    return temp_r4;
}
