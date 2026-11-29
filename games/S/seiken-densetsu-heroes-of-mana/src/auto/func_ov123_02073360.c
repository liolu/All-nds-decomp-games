/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200dea4(s32);                      /* extern */
M2C_UNK func_0200deac(s32, u32);             /* extern */
extern M2C_UNK data_0203a44c;
extern u32 data_ov123_020d5144;

s32 func_ov123_02073360(void) {
    s32 temp_r4;
    s32 temp_r5;

    if ((u32) data_ov123_020d5144 >= 0x20U) {
        return -1;
    }
    temp_r5 = M2C_FIELD(&data_0203a44c, s32 *, 4);
    temp_r4 = func_0200dea4(temp_r5);
    func_0200deac(temp_r5, data_ov123_020d5144);
    return temp_r4;
}
