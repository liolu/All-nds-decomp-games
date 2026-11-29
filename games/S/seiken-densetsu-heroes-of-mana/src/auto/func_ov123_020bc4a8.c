/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9774(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020a9f78(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020aa150(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa204(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa58c();                      /* extern */
M2C_UNK func_ov123_020aa7c0(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ae024(M2C_UNK, s32 *);        /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bc34c();                      /* extern */
M2C_UNK func_ov123_020bc3e4();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern s8 data_ov123_020dfb68;
extern M2C_UNK func_ov123_020bc2d8;

void func_ov123_020bc4a8(void) {
    s32 sp0;

    data_ov123_020dfb68 = 0;
    func_ov123_020bc3e4();
    func_ov123_020ae024(0, &sp0);
    if (sp0 == 0) {
        func_ov123_020a9f78(0x31, -1, 0);
    }
    func_ov123_020aa204(2);
    if (sp0 == 0) {
        func_ov123_020aa58c();
    }
    func_ov123_020aa150(0x2C);
    func_ov123_020a9774(0);
    func_ov123_020bc34c();
    func_ov123_020aa7c0(0);
    func_ov123_020bf32c(0xC);
    func_ov123_020ae09c(&func_ov123_020bc2d8);
}
