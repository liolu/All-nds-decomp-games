/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020ac2ec();                          /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
extern M2C_UNK func_ov123_020b506c;

void func_ov123_020b5084(void) {
    if (func_ov123_020ac2ec() == 0xFF) {
        return;
    }
    func_ov123_020ae09c(&func_ov123_020b506c);
}
