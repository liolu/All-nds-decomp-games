/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ac2c4(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ac2d8(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ac33c();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern void *data_ov123_020dfb18;
extern M2C_UNK func_ov123_020b5084;

void func_ov123_020b50b0(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020ac33c();
    func_ov123_020bf32c(0x14);
    if (M2C_FIELD(data_ov123_020dfb18, u8 *, 0x29) == 0) {
        func_ov123_020ac2d8(0);
    }
    if (M2C_FIELD(data_ov123_020dfb18, u8 *, 0x29) == 0x20) {
        func_ov123_020ac2c4(0);
    }
    func_ov123_020ae09c(&func_ov123_020b5084);
}
