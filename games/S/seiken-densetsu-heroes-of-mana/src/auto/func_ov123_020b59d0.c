/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ada08();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern M2C_UNK func_ov123_020b5924;

void func_ov123_020b59d0(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    func_ov123_020ada08();
    func_ov123_020bf32c(0x15);
    func_ov123_020ae09c(&func_ov123_020b5924);
}
