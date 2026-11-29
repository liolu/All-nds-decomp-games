/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02076b4c();                          /* extern */
M2C_UNK func_ov123_02084460();                      /* extern */
M2C_UNK func_ov123_02095314(M2C_UNK, s32);          /* extern */
extern s32 *data_ov123_020dcc20;
extern s32 data_ov123_020dcc24;

void func_ov123_02095e3c(void) {
    func_ov123_02084460();
    data_ov123_020dcc24 = func_ov123_02076b4c();
    func_ov123_02095314(9, 0xFFFE8515);
    *data_ov123_020dcc20 = 0;
}
