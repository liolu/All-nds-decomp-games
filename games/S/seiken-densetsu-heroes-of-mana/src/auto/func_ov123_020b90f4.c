/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b90ec();                      /* extern */
M2C_UNK func_ov123_020b90f0();                      /* extern */
s32 func_ov123_020c0f60();                          /* extern */
extern M2C_UNK func_ov123_020b90a8;

void func_ov123_020b90f4(void) {
    func_ov123_020b90f0();
    func_ov123_020b90ec();
    if (func_ov123_020c0f60() != 0) {
        return;
    }
    func_ov123_020ae09c(&func_ov123_020b90a8);
}
