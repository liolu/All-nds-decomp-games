#include "m2c.h"

M2C_UNK func_020102b0(M2C_UNK, void *, s32);       /* extern */
M2C_UNK func_0200e5a8(void *);                       /* extern */
extern s32 data_ov123_020de744;
extern M2C_UNK data_ov123_020de748;
extern void *data_ov123_020e4780;
extern M2C_UNK func_ov123_020cd738;

void func_ov123_020ccb7c(void *arg0, s8 arg1, s8 arg2) {
    data_ov123_020e4780 = arg0;
    func_020102b0(0, arg0, 0x1FB0);
    M2C_FIELD(data_ov123_020e4780, s32 *, 0x2C)       = -0x38;
    M2C_FIELD(data_ov123_020e4780, s8 *, 0x9E0)       = arg2;
    M2C_FIELD(data_ov123_020e4780, s8 *, 0x9E1)       = arg1;
    M2C_FIELD(data_ov123_020e4780, s32 *, 0x830)      = (s32) data_ov123_020de744;
    M2C_FIELD(data_ov123_020e4780, M2C_UNK **, 0x844) = &data_ov123_020de748;
    M2C_FIELD(data_ov123_020e4780, s32 *, 0x848)      = 1;
    M2C_FIELD(data_ov123_020e4780, M2C_UNK **, 0x840) = &func_ov123_020cd738;
    M2C_FIELD(data_ov123_020e4780, s32 *, 0x984)      = 2;
    M2C_FIELD(data_ov123_020e4780, s32 *, 0x8C4)      = 2;
    func_0200e5a8(data_ov123_020e4780 + 4);
    M2C_FIELD(data_ov123_020e4780, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020e4780, s32 *, 0) | 1);
}
