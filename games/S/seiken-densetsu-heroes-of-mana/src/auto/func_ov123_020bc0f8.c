/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_0208d4bc();                      /* extern */
s32 func_ov123_0208d554();                          /* extern */
M2C_UNK func_ov123_020aa774();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b619c();                      /* extern */
M2C_UNK func_ov123_020bf2c8();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c71f0(M2C_UNK, M2C_UNK);      /* extern */
extern s8 data_ov123_020dfb68;
extern M2C_UNK func_ov123_020bc23c;

void func_ov123_020bc0f8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_ov123_0208d554();
    if (temp_r0 == 0) {
        return;
    }
    func_ov123_020aa774();
    func_ov123_020bf2c8();
    if (temp_r0 > 0) {
        data_ov123_020dfb68 = 1;
        func_ov123_020bf32c(0x11);
    } else {
        func_ov123_0208d4bc();
        func_ov123_020b619c();
        func_ov123_020bf32c(0x12);
    }
    func_ov123_020ae09c(&func_ov123_020bc23c);
    func_ov123_020c71f0(0, arg0);
}
