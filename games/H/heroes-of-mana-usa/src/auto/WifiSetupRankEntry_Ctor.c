#include "m2c.h"

M2C_UNK WifiSetupScore_Ctor(void *);                /* extern */
extern M2C_UNK data_ov123_020de8e4;
extern M2C_UNK data_ov123_020dec5c;
extern M2C_UNK data_ov123_020dee10;
extern M2C_UNK data_ov123_020dee44;

void *WifiSetupRankEntry_Ctor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020dec5c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov123_020de8e4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020dee10;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov123_020dee44;
    WifiSetupScore_Ctor(arg0 + 0x1C);
    WifiSetupScore_Ctor(arg0 + 0x34);
    M2C_FIELD(arg0, s16 *, 8)    = 0x7F;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x16)  = 0;
    M2C_FIELD(arg0, s8 *, 0x17)  = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1B)  = 0;
    return arg0;
}
