/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9d7c();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c0484(M2C_UNK *);             /* extern */
s32 func_ov123_020c0f60();                          /* extern */
extern u8 data_ov123_020dfb78;
extern M2C_UNK func_ov123_020bd298;
extern M2C_UNK func_ov123_020bd524;
extern M2C_UNK func_ov123_020bd5f4;

void func_ov123_020bd154(void) {
    if (func_ov123_020c0f60() != 0) {
        return;
    }
    if (data_ov123_020dfb78 == 1) {
        func_ov123_020ae09c(&func_ov123_020bd524);
        return;
    }
    func_ov123_020bf32c(0xB);
    func_ov123_020a9d7c();
    data_ov123_020dfb78 = 0;
    func_ov123_020c0484(&func_ov123_020bd298);
    func_ov123_020ae09c(&func_ov123_020bd5f4);
}
