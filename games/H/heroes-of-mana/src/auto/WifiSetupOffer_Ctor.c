#include "m2c.h"

M2C_UNK WifiSetupCondition_Ctor(s32);                   /* extern */
M2C_UNK WifiSetupEntryList_Ctor(void *);                /* extern */
extern M2C_UNK data_ov123_020deb04;

void *WifiSetupOffer_Ctor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020deb04;
    WifiSetupCondition_Ctor(arg0 + 4);
    WifiSetupEntryList_Ctor(arg0 + 0x18);
    WifiSetupEntryList_Ctor(arg0 + 0xE8);
    M2C_FIELD(arg0, s16 *, 0x10) = 0x7F;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}
