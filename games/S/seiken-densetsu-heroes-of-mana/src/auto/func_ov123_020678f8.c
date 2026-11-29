/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov123_0206795c(s32, s32);                  /* extern */
s32 func_ov123_02067e38();                          /* extern */
M2C_UNK func_ov123_02069184();                      /* extern */
M2C_UNK func_ov123_020691a4();                      /* extern */
M2C_UNK func_ov123_020691d8(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_02069248();                      /* extern */

s32 func_ov123_020678f8(void) {
    s32 temp_r0;
    s32 var_r4;

    func_ov123_020691a4();
    func_ov123_02069248();
    func_ov123_020691d8(0x44, 0x43, -1);
    var_r4 = 0;
loop_1:
    temp_r0 = func_ov123_0206795c(func_ov123_02067e38(), var_r4);
    if (temp_r0 != 1) {
        var_r4 += 1;
        if (var_r4 < 4) {
            goto loop_1;
        }
    }
    func_ov123_02069184();
    if (temp_r0 == 1) {
        return 1;
    }
    return 0;
}
