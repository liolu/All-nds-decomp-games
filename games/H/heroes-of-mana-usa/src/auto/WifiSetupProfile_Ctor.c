#include "m2c.h"

M2C_UNK __cxa_vec_ctor(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020de8e4;
extern M2C_UNK data_ov123_020dec5c;
extern M2C_UNK data_ov123_020def60;
extern M2C_UNK data_ov123_020df00c;
extern M2C_UNK WifiSetupRankEntry_Ctor;
extern M2C_UNK WifiSetupRankEntry_Dtor;
extern M2C_UNK WifiSetupRecord_Ctor;
extern M2C_UNK WifiSetupRecord_Dtor;

void *WifiSetupProfile_Ctor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020dec5c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov123_020de8e4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020def60;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov123_020df00c;
    __cxa_vec_ctor(arg0 + 0x40, 5, 0x4C, &WifiSetupRankEntry_Ctor, &WifiSetupRankEntry_Dtor);
    __cxa_vec_ctor(arg0 + 0x1BC, 5, 0x60, &WifiSetupRecord_Ctor, &WifiSetupRecord_Dtor);
    __cxa_vec_ctor(arg0 + 0x39C, 5, 0x60, &WifiSetupRecord_Ctor, &WifiSetupRecord_Dtor);
    M2C_FIELD(arg0, s32 *, 0x580) = 0;
    M2C_FIELD(arg0, s32 *, 0x584) = 0;
    M2C_FIELD(arg0, s32 *, 0x588) = 0;
    M2C_FIELD(arg0, s32 *, 8)     = 0;
    M2C_FIELD(arg0, s16 *, 0xC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)  = 0;
    M2C_FIELD(arg0, s32 *, 0x24)  = 0;
    M2C_FIELD(arg0, s32 *, 0x28)  = 0;
    M2C_FIELD(arg0, s16 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2E)   = 0;
    M2C_FIELD(arg0, s8 *, 0x2F)   = 0;
    M2C_FIELD(arg0, s16 *, 0x30)  = 0;
    M2C_FIELD(arg0, s8 *, 0x32)   = 0;
    M2C_FIELD(arg0, s8 *, 0x33)   = 0;
    M2C_FIELD(arg0, s16 *, 0x34)  = 0;
    M2C_FIELD(arg0, s8 *, 0x36)   = 0;
    M2C_FIELD(arg0, s8 *, 0x37)   = 0;
    M2C_FIELD(arg0, s16 *, 0x38)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3A)   = 0;
    M2C_FIELD(arg0, s8 *, 0x3B)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x58C) = 0;
    M2C_FIELD(arg0, s8 *, 0x58E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x58F)  = 0;
    M2C_FIELD(arg0, s16 *, 0x590) = 0;
    M2C_FIELD(arg0, s8 *, 0x592)  = 0;
    M2C_FIELD(arg0, s8 *, 0x593)  = 0;
    M2C_FIELD(arg0, s8 *, 0x57C)  = 0;
    return arg0;
}
