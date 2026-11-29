/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02010f74(s32, M2C_UNK, s32);             /* extern */
s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
M2C_UNK func_ov123_0206cf44(s32, M2C_UNK);          /* extern */
s32 func_ov123_0206d084();                          /* extern */
M2C_UNK func_ov123_0206f320(s32);                   /* extern */
extern void *data_ov123_020dbee0;

s32 func_ov123_0206d110(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = func_ov123_0206d084();
    temp_r5 = func_02010560();
    temp_r0 = M2C_FIELD(data_ov123_020dbee0, s32(**)(s32), 0x18)(temp_r4);
    if (temp_r0 != 0) {
        func_02010f74(temp_r0, 0, temp_r4);
        func_ov123_0206cf44(temp_r0, arg0);
        func_ov123_0206f320(temp_r0);
    }
    func_02010574(temp_r5);
    return temp_r0;
}
