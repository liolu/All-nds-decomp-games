/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9f34();                      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020aea3c();                          /* extern */
M2C_UNK func_ov123_020c573c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfaf0;
extern u8 data_ov123_020dfaf4;
extern M2C_UNK func_ov123_020b0a88;
extern M2C_UNK func_ov123_020b0e1c;
extern M2C_UNK func_ov123_020b1d90;

void func_ov123_020b1de8(void) {
    if (((data_ov123_020dfaf0 != 0) || (data_ov123_020dfaf4 == 0)) && (func_ov123_020aea3c() == 0)) {
        return;
    }
    func_ov123_020c573c(0);
    func_ov123_020c5f78(0, 0x15);
    if (data_ov123_020dfaf4 == 0) {
        func_ov123_020a9f34();
        func_ov123_020c5f78(1, 1);
    }
    func_ov123_020ae088(0, 1);
    if (data_ov123_020dfaf0 != 0) {
        func_ov123_020ae09c(&func_ov123_020b1d90);
        return;
    }
    if (data_ov123_020dfaf4 == 0) {
        func_ov123_020c5f78(1, 1);
        func_ov123_020ae09c(&func_ov123_020b0a88);
        return;
    }
    func_ov123_020ae09c(&func_ov123_020b0e1c);
}
