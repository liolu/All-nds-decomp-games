/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020a9df4();                          /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bf2c8();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern u8 data_ov123_020dfb78;
extern M2C_UNK func_ov123_020bd524;

void func_ov123_020bd54c(void) {
    if (data_ov123_020dfb78 != 0) {
        return;
    }
    if (func_ov123_020a9df4() != 0) {
        return;
    }
    data_ov123_020dfb78 = 2;
    func_ov123_020bf2c8();
    func_ov123_020bf32c(7);
    func_ov123_020ae09c(&func_ov123_020bd524);
}
