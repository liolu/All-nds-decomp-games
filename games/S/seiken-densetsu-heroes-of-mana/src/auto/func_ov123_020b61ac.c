/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020a9d94();                          /* extern */
M2C_UNK func_ov123_020a9f34();                      /* extern */
M2C_UNK func_ov123_020ae024(M2C_UNK, s32 *);        /* extern */
M2C_UNK func_ov123_020ae04c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b68d4(M2C_UNK);               /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c573c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK func_ov123_020b8e2c;
extern M2C_UNK func_ov123_020bb7f4;

void func_ov123_020b61ac(void) {
    s32 sp0;

    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    if (func_ov123_020a9d94() == 0) {
        return;
    }
    func_ov123_020c573c(0);
    func_ov123_020a9f34();
    func_ov123_020c5f78(1, 1);
    func_ov123_020c5f78(0, 0x15);
    func_ov123_020ae024(0, &sp0);
    if (sp0 != 0) {
        func_ov123_020ae088(2, 1);
        func_ov123_020ae09c(&func_ov123_020bb7f4);
        return;
    }
    func_ov123_020ae088(2, 0);
    func_ov123_020ae04c(0, 0);
    func_ov123_020b68d4(0);
    func_ov123_020ae09c(&func_ov123_020b8e2c);
}
