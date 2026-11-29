/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov123_0206795c(s32, s32);                  /* extern */
s32 func_ov123_02067d1c(s32);                       /* extern */
M2C_UNK func_ov123_02069184();                      /* extern */
M2C_UNK func_ov123_020691a4();                      /* extern */
M2C_UNK func_ov123_020691d8(M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_ov123_02069248();                      /* extern */
extern s32 data_ov123_020da6d0;
extern u32 data_ov123_020da6e8;
extern u32 data_ov123_020da6fc;

s32 func_ov123_020677d0(u32 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r6;
    u32 temp_r0_2;

    func_ov123_020691a4();
    func_ov123_02069248();
    if (arg1 == 1) {
        func_ov123_020691d8(0x44, 0x43, data_ov123_020da6d0);
    } else {
        func_ov123_020691d8(0x44, 0x43, -1);
    }
    var_r6 = 0;
loop_4:
    temp_r0 = func_ov123_0206795c(func_ov123_02067d1c(arg1), var_r6);
    if (temp_r0 == 0) {
        var_r6 += 1;
        if (var_r6 < 4) {
            goto loop_4;
        }
    }
    func_ov123_02069184();
    if (temp_r0 == 2) {
        *arg0               = (u32) data_ov123_020da6fc >> 1;
        data_ov123_020da6e8 = (u32) (data_ov123_020da6fc * 3) >> 3;
        return 1;
    }
    temp_r0_2           = (u32) data_ov123_020da6e8 >> 1;
    data_ov123_020da6e8 = temp_r0_2;
    *arg0               = temp_r0_2;
    switch (arg1) {                                 /* irregular */
        case 1:
            if (temp_r0_2 < 0x3CU) {
                *arg0               = 1;
                data_ov123_020da6e8 = (u32) data_ov123_020da6fc >> 3;
            }
            break;
        case 2:
            if (temp_r0_2 < 0x3CU) {
                *arg0 = 1;
            }
            break;
    }
    return 0;
}
