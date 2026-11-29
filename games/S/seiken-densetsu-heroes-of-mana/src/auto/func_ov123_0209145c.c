/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02011008(s32, s32 *, M2C_UNK);           /* extern */
M2C_UNK func_02010f74(s32 *, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_ov123_020dcb54;

void func_ov123_0209145c(s32 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (data_ov123_020dcb54 == 0) {
        func_02010f74(arg0, 0, 0x1C4);
    }
    func_02011008(data_ov123_020dcb54 + 0x1008, arg0, 0x1C4);
    temp_r1 = *arg0;
    if ((temp_r1 < 0x4E20) || (temp_r1 >= 0x7530)) {
        *arg0 = 0x5206;
    }
    temp_r1_2 = *arg0;
    if (temp_r1_2 >= 0x4E84) {
        *arg0 = 0 - temp_r1_2;
    }
}
