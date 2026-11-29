/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
s32 func_ov123_020c0f7c();                          /* extern */
M2C_UNK func_ov123_020c0f90();                      /* extern */
extern s8 data_ov123_020dfac8;
extern M2C_UNK func_ov123_020af718;

void func_ov123_020af744(void) {
    switch (func_ov123_020c0f7c()) {
        case 1:
            func_ov123_020bf32c(0xE);
            data_ov123_020dfac8 = 1;
            break;
        case 0:
            func_ov123_020bf32c(7);
            break;
        default:
            return;
    }
    func_ov123_020c0f90();
    func_ov123_020ae09c(&func_ov123_020af718);
}
