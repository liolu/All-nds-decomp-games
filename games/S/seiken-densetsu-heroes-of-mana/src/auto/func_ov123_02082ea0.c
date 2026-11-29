/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02076da4(s32, M2C_UNK);          /* extern */
M2C_UNK func_ov123_02076dc0(s32);                   /* extern */
M2C_UNK func_ov123_02082470();                      /* extern */
M2C_UNK func_ov123_02095490();                      /* extern */
extern s32 data_ov123_020d6be8;
extern s32 data_ov123_020dc374;
extern s32 data_ov123_020dc378;
extern s32 data_ov123_020dc388;

void func_ov123_02082ea0(void) {
    if (data_ov123_020d6be8 != -1) {
        func_ov123_02076da4(data_ov123_020d6be8, 2);
        func_ov123_02076dc0(data_ov123_020d6be8);
    }
    data_ov123_020d6be8 = -1;
    func_ov123_02082470();
    if (data_ov123_020dc378 == 0) {
        return;
    }
    func_ov123_02095490();
    data_ov123_020dc378 = 0;
    data_ov123_020dc388 = 0;
    data_ov123_020dc374 = 0;
}
