/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 func_ov123_020a244c(M2C_UNK *);                 /* extern */
M2C_UNK func_ov123_020a25a0(s32, s32, s32);         /* extern */
M2C_UNK func_ov123_020a25ac(M2C_UNK *, s32, s32);   /* extern */
M2C_UNK func_ov123_020a2764(M2C_UNK *, s32, M2C_UNK *, s32); /* extern */
M2C_UNK func_ov123_020a2a94(s32, s32, s32, s32);    /* extern */
M2C_UNK func_ov123_020a2afc(s32, s32, s32, s32, s32, s32, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d8da0;
extern s32 data_ov123_020dd574;

s32 func_ov123_020a2c44(M2C_UNK hunt_pad, s32 arg1, s32 arg2) {
    u8 spC[8];
    s32 temp_r4;

    temp_r4 = data_ov123_020dd574;
    func_ov123_020a25a0(temp_r4, 0, 0x5DC);
    func_ov123_020a25ac((void *) spC, arg1 + 0x10, 8);
    func_ov123_020a2764((void *) spC, 8, &data_ov123_020d8da0, func_ov123_020a244c(&data_ov123_020d8da0));
    func_ov123_020a2afc(temp_r4, 0x3000, 0, 0, 0, 0x11, (void *) spC);
    func_ov123_020a2a94(temp_r4, 0x18, 0, arg2);
    return 0;
}
