#include "m2c.h"

M2C_UNK func_0200ef44(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
M2C_UNK func_ov123_020c80b4(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020c8114();                      /* extern */
extern void *data_ov123_020dfc50;
extern void *data_ov123_020dfc54;

s32 func_ov123_020c7f2c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0200ef44(data_ov123_020dfc50 + 0xE0C);
    func_ov123_020c80b4(arg1, arg2);
    M2C_FIELD(data_ov123_020dfc54, s32 *, 0)     = 0x10;
    M2C_FIELD(data_ov123_020dfc54, s32 *, 4)     = 0x44535359;
    M2C_FIELD(data_ov123_020dfc54, s32 *, 8)     = 0xCB;
    M2C_FIELD(data_ov123_020dfc54, s32 *, 0xC)   = arg0;
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE08) = 6;
    func_ov123_020c8114();
    func_0200eed4(data_ov123_020dfc50 + 0xE0C);
    return 1;
}
