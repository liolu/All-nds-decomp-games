#include "m2c.h"

M2C_UNK MIi_CpuCopyFast(s32, s32, M2C_UNK);         /* extern */
s32 func_ov123_020aa29c(s32);                       /* extern */
M2C_UNK func_ov123_020c447c(s32);                   /* extern */
s32 func_ov123_020c44b8(s32, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov123_020d9098;
extern s32 data_ov123_020dfa74;
extern M2C_UNK func_ov123_020aa52c;

void func_ov123_020aa5ac(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov123_020c44b8(func_ov123_020aa29c(*(s32 *) ((u8 *) &data_ov123_020d9098 + (arg0 * 4))), 0, 4);
    MIi_CpuCopyFast(temp_r0, data_ov123_020dfa74, 0xC0);
    func_ov123_020c447c(temp_r0);
    func_ov123_020c72a4(1, &func_ov123_020aa52c, 0, 0x78);
}
