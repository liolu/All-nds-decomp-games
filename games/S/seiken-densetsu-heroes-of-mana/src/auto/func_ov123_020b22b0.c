/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9734();                      /* extern */
s32 func_ov123_020a9d94();                          /* extern */
M2C_UNK func_ov123_020a9f34();                      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020aea3c();                          /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c573c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfaf8;
extern M2C_UNK func_ov123_020b0a88;
extern M2C_UNK func_ov123_020b1d90;
extern M2C_UNK func_ov123_020b2184;

void func_ov123_020b22b0(void) {
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    if ((data_ov123_020dfaf8 == 0) && (func_ov123_020c5468(1) != 0)) {
        return;
    }
    if (func_ov123_020a9d94() == 0) {
        return;
    }
    if ((data_ov123_020dfaf8 == 0) && (func_ov123_020aea3c() == 0)) {
        return;
    }
    func_ov123_020a9734();
    func_ov123_020c573c(0);
    if (data_ov123_020dfaf8 == 0) {
        func_ov123_020a9f34();
        func_ov123_020c5f78(1, 1);
    }
    func_ov123_020c5f78(0, 0x15);
    if (data_ov123_020dfaf8 == 0) {
        func_ov123_020ae088(0, 1);
        func_ov123_020ae09c(&func_ov123_020b0a88);
        return;
    }
    if (data_ov123_020dfaf8 == 2) {
        func_ov123_020ae088(0, 1);
        func_ov123_020ae09c(&func_ov123_020b1d90);
        return;
    }
    func_ov123_020ae088(0, 1);
    func_ov123_020ae09c(&func_ov123_020b2184);
}
