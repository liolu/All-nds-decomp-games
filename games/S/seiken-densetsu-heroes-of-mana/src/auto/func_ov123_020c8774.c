#include "m2c.h"

M2C_UNK func_02010e84(M2C_UNK, void *, s32);       /* extern */
M2C_UNK func_0200efd0(void *);                       /* extern */
extern s32 data_ov123_020d9fac;
extern M2C_UNK data_ov123_020d9fb0;
extern void *data_ov123_020dfc60;
extern M2C_UNK func_ov123_020c9330;

void func_ov123_020c8774(void *arg0, s8 arg1, s8 arg2) {
    data_ov123_020dfc60 = arg0;
    func_02010e84(0, arg0, 0x1FB0);
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C)       = -0x38;
    M2C_FIELD(data_ov123_020dfc60, s8 *, 0x9E0)       = arg2;
    M2C_FIELD(data_ov123_020dfc60, s8 *, 0x9E1)       = arg1;
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x830)      = (s32) data_ov123_020d9fac;
    M2C_FIELD(data_ov123_020dfc60, M2C_UNK **, 0x844) = &data_ov123_020d9fb0;
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x848)      = 1;
    M2C_FIELD(data_ov123_020dfc60, M2C_UNK **, 0x840) = &func_ov123_020c9330;
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x984)      = 2;
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x8C4)      = 2;
    func_0200efd0(data_ov123_020dfc60 + 4);
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) | 1);
}
