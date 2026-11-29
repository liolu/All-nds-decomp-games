#include "m2c.h"

M2C_UNK func_0200e804(s32, M2C_UNK);                /* extern */
M2C_UNK func_0200bb04(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_ov123_020c8840(s32);                   /* extern */
M2C_UNK func_ov123_020cb5f8(M2C_UNK, M2C_UNK);      /* extern */
extern s32 data_ov123_020e46b8;

void func_ov123_020c37a8(M2C_UNK arg0) {
    func_0200e804(data_ov123_020e46b8, 0x600);
    func_0200bb04(data_ov123_020e46b8, 0, 0x600);
    func_ov123_020c8840(data_ov123_020e46b8);
    func_ov123_020cb5f8(1, arg0);
}
