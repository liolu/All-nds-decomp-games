#include "m2c.h"

M2C_UNK func_0200f058(s32, M2C_UNK);                /* extern */
M2C_UNK func_0200c1f4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_ov123_020c447c(s32);                   /* extern */
M2C_UNK func_ov123_020c71f0(M2C_UNK, M2C_UNK);      /* extern */
extern s32 data_ov123_020dfb98;

void func_ov123_020bf418(M2C_UNK arg0) {
    func_0200f058(data_ov123_020dfb98, 0x600);
    func_0200c1f4(data_ov123_020dfb98, 0, 0x600);
    func_ov123_020c447c(data_ov123_020dfb98);
    func_ov123_020c71f0(1, arg0);
}
