/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
s32 func_ov123_020671e0(M2C_UNK);                   /* extern */
extern u8 data_ov123_020da718;

s32 func_ov123_0206efb4(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r6;

    temp_r5                                   = func_02010560();
    temp_r7                                   = M2C_FIELD(&data_ov123_020da718, s32 *, 0);
    temp_r6                                   = M2C_FIELD(&data_ov123_020da718, s32 *, 4);
    M2C_FIELD(&data_ov123_020da718, s32 *, 0) = 0;
    M2C_FIELD(&data_ov123_020da718, s32 *, 4) = 0;
    temp_r4                                   = func_ov123_020671e0(arg0);
    M2C_FIELD(&data_ov123_020da718, s32 *, 0) = temp_r7;
    M2C_FIELD(&data_ov123_020da718, s32 *, 4) = temp_r6;
    func_02010574(temp_r5);
    return temp_r4;
}
