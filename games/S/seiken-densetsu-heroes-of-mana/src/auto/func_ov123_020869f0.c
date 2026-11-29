#include "m2c.h"

M2C_UNK func_ov123_02076098(s32);                   /* extern */
M2C_UNK func_ov123_020765d4(s32);                   /* extern */
M2C_UNK func_ov123_02076dc0(s32);                   /* extern */
M2C_UNK func_ov123_0207726c();                      /* extern */
M2C_UNK func_ov123_02095490(void *);                /* extern */

void func_ov123_020869f0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        return;
    }
    func_ov123_02076dc0(M2C_FIELD(arg0, s32 *, 0));
    func_ov123_020765d4(M2C_FIELD(arg0, s32 *, 0xC));
    func_ov123_02076098(M2C_FIELD(arg0, s32 *, 0x10));
    func_ov123_02095490(arg0);
    func_ov123_0207726c();
}
