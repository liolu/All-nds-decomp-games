/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9f78(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020aa58c();                      /* extern */
M2C_UNK func_ov123_020ae024(M2C_UNK, s32 *);        /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bc9d8();                      /* extern */
M2C_UNK func_ov123_020be650();                      /* extern */
M2C_UNK func_ov123_020bec1c();                      /* extern */
extern M2C_UNK func_ov123_020bc97c;

void func_ov123_020bca5c(void) {
    s32 sp0;

    func_ov123_020be650();
    func_ov123_020ae024(0, &sp0);
    func_ov123_020bc9d8();
    func_ov123_020a9f78(0x31, -1, 0);
    if (sp0 != 2) {
        func_ov123_020aa58c();
    }
    if (sp0 == 1) {
        func_ov123_020bec1c();
    }
    func_ov123_020ae09c(&func_ov123_020bc97c);
}
