/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200f058(s32, s32);                    /* extern */
s32 func_ov123_020aa29c();                          /* extern */
M2C_UNK func_ov123_020c447c(s32);                   /* extern */
s32 func_ov123_020c44b8(s32, s32 *, M2C_UNK);       /* extern */

void func_ov123_020aa254(s32 arg0, M2C_UNK (*arg1)(s32, M2C_UNK, s32)) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_ov123_020c44b8(func_ov123_020aa29c(), &sp0, 4);
    func_0200f058(temp_r0, sp0);
    arg1(temp_r0, 0, sp0);
    func_ov123_020c447c(temp_r0);
}
