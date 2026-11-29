/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bc8a4();                      /* extern */
M2C_UNK func_ov123_020bc8a8();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
s32 func_ov123_020c0f7c();                          /* extern */
M2C_UNK func_ov123_020c0f90();                      /* extern */
extern M2C_UNK func_ov123_020bc864;

void func_ov123_020bc8ac(void) {
    func_ov123_020bc8a8();
    func_ov123_020bc8a4();
    if (func_ov123_020c0f7c() != 0) {
        return;
    }
    func_ov123_020bf32c(6);
    func_ov123_020c0f90();
    func_ov123_020bf32c(6);
    func_ov123_020ae09c(&func_ov123_020bc864);
}
