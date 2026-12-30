#include "m2c.h"

M2C_UNK __cxa_vec_ctor(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020da1f8;
extern M2C_UNK WifiSetupEntry_Ctor;
extern M2C_UNK WifiSetupEntry_Dtor;

void *WifiSetupEntryList_Ctor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da1f8;
    __cxa_vec_ctor(arg0 + 8, 5, 0x28, &WifiSetupEntry_Ctor, &WifiSetupEntry_Dtor);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    return arg0;
}
