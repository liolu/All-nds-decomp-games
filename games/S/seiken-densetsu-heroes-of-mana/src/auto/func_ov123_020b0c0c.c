/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9734();                      /* extern */
M2C_UNK func_ov123_020aa774();                      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020aea3c();                          /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c573c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfadc;
extern M2C_UNK func_ov123_020b10c4;
extern M2C_UNK func_ov123_020b1994;
extern M2C_UNK func_ov123_020b1d90;

void func_ov123_020b0c0c(void) {
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    if (func_ov123_020aea3c() == 0) {
        return;
    }
    func_ov123_020aa774();
    func_ov123_020a9734();
    func_ov123_020c573c(0);
    func_ov123_020c5f78(0, 0x15);
    func_ov123_020ae088(0, 1);
    if (data_ov123_020dfadc == 0) {
        func_ov123_020ae09c(&func_ov123_020b1d90);
        return;
    }
    if (data_ov123_020dfadc == 2) {
        func_ov123_020ae09c(&func_ov123_020b1994);
        return;
    }
    func_ov123_020ae09c(&func_ov123_020b10c4);
}
