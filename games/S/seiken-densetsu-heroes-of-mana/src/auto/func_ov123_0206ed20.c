/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov123_02065130(M2C_UNK);               /* extern */
s32 func_ov123_0206c394();                          /* extern */
M2C_UNK func_ov123_0206e94c();                      /* extern */
M2C_UNK func_ov123_0206ebf8(s32);                   /* extern */
s32 func_ov123_0206ece4(s32);                       /* extern */
s32 func_ov123_0206eda0();                          /* extern */
extern s32 data_ov123_020dbef0;

s32 func_ov123_0206ed20(void) {
    s32 var_r4;

    if (data_ov123_020dbef0 != 0) {
        var_r4 = func_ov123_0206eda0();
        if (var_r4 == 0) {
            func_ov123_0206ebf8(data_ov123_020dbef0);
            if (func_ov123_0206ece4(data_ov123_020dbef0) != 0) {
                data_ov123_020dbef0 = 0;
            }
            var_r4 = -0x1A;
        }
        func_ov123_0206e94c();
    } else if (func_ov123_0206c394() == 0) {
        var_r4 = -0x1A;
    } else {
        func_ov123_02065130(0);
        var_r4 = 0;
    }
    return var_r4;
}
