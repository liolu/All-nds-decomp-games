/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9734();                      /* extern */
s32 func_ov123_020a9d94();                          /* extern */
M2C_UNK func_ov123_020a9f34();                      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c049c();                      /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c573c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfb78;
extern M2C_UNK func_ov123_020bb7f4;
extern M2C_UNK func_ov123_020bcce4;
extern M2C_UNK func_ov123_020bd0fc;

void func_ov123_020bd39c(void) {
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    if ((data_ov123_020dfb78 == 2) && (func_ov123_020c5468(1) != 0)) {
        return;
    }
    if (func_ov123_020a9d94() == 0) {
        return;
    }
    func_ov123_020c049c();
    func_ov123_020a9734();
    func_ov123_020c573c(0);
    if ((u32) (u8) (data_ov123_020dfb78 + 0xFE) <= 1U) {
        func_ov123_020a9f34();
        func_ov123_020c5f78(1, 1);
    }
    func_ov123_020c5f78(0, 0x15);
    if (data_ov123_020dfb78 == 2) {
        func_ov123_020ae088(2, 1);
        func_ov123_020ae09c(&func_ov123_020bb7f4);
        return;
    }
    if (data_ov123_020dfb78 == 3) {
        func_ov123_020ae088(2, 1);
        func_ov123_020ae09c(&func_ov123_020bd0fc);
        return;
    }
    func_ov123_020ae088(0, 0);
    func_ov123_020ae09c(&func_ov123_020bcce4);
}
