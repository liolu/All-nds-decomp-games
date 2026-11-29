/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02076020(s32, s32);              /* extern */
s32 func_ov123_02076090();                          /* extern */
M2C_UNK func_ov123_020874e0();                      /* extern */
extern s32 data_ov123_020dc7cc;

void func_ov123_0208748c(void) {
    s32 var_r5;

    if (data_ov123_020dc7cc == 0) {
        return;
    }
    var_r5 = func_ov123_02076090() - 1;
    if (var_r5 < 0) {
        return;
    }
    do {
        func_ov123_02076020(data_ov123_020dc7cc, var_r5);
        func_ov123_020874e0();
        var_r5 -= 1;
    } while (var_r5 >= 0);
}
