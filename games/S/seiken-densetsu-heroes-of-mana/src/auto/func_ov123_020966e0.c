/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02096754();                          /* extern */
M2C_UNK func_ov123_020967c8();                      /* extern */
M2C_UNK func_ov123_020967f8(u8);                    /* extern */
extern s32 data_ov123_020dcc20;

s32 func_ov123_020966e0(s32 arg0, s32 arg1) {
    u8 var_ip;

    var_ip = 0;
    if (arg1 > 0) {
    loop_2:
        if (arg0 != M2C_FIELD((data_ov123_020dcc20 + (var_ip * 4)), s32 *, 0x448)) {
            var_ip += 1;
            if ((s32) var_ip < arg1) {
                goto loop_2;
            }
        }
    }
    if ((s32) var_ip >= arg1) {
        return 0;
    }
    func_ov123_020967f8(M2C_FIELD((data_ov123_020dcc20 + var_ip), u8 *, 0x624));
    func_ov123_020967c8();
    return func_ov123_02096754();
}
