/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK func_ov123_020a25a0(M2C_UNK *, s32, s32);   /* extern */
extern s32 data_ov123_020dd570;
extern M2C_UNK data_ov123_020dd578;
extern M2C_UNK data_ov123_020dd58c;

void func_ov123_020a3ce0(void *arg0) {
    func_ov123_020a25a0(&data_ov123_020dd578, 0, 8);
    data_ov123_020dd570 = 1;
    func_ov123_020a25a0(&data_ov123_020dd58c, 0, 0x1C);
    M2C_FIELD(&data_ov123_020dd58c, s32 *, 0)    = (s32) (arg0 + 6);
    M2C_FIELD(&data_ov123_020dd58c, s32 *, 4)    = (s32) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(&data_ov123_020dd58c, s32 *, 8)    = (s32) (M2C_FIELD(arg0, u16 *, 0) & 0xF);
    M2C_FIELD(&data_ov123_020dd58c, u8 *, 0x19)  = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(&data_ov123_020dd58c, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_ov123_020dd58c, s32 *, 0x10) = 0xC0A80B01;
    M2C_FIELD(&data_ov123_020dd58c, s8 *, 0x18)  = 0;
}
