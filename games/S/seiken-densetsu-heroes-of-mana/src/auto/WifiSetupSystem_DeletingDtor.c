#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK WifiSetupUser_Dtor(void *);                /* extern */
M2C_UNK WifiSetupMessages_Dtor(void *);                /* extern */
M2C_UNK WifiSetupCatalog_Dtor(void *);                /* extern */
M2C_UNK WifiSetupNews_Dtor(void *);                /* extern */
M2C_UNK WifiSetupProfile_Dtor(void *);                /* extern */
M2C_UNK WifiSetupInet_Dtor(void *);                /* extern */
M2C_UNK WifiSetupLogin_Dtor(void *);                /* extern */
M2C_UNK WifiSetupStorage_Dtor(void *);                /* extern */
extern M2C_UNK data_ov123_020da644;

void *WifiSetupSystem_DeletingDtor(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da644;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x34BC);
    if (temp_r0 != NULL) {
        (*(void (**)(void *))(*(u8 **) temp_r0 + 4))(temp_r0);
    }
    WifiSetupProfile_Dtor((u8 *) arg0 + 0x2F28);
    WifiSetupNews_Dtor((u8 *) arg0 + 0x2F0C);
    WifiSetupCatalog_Dtor((u8 *) arg0 + 0x13B4);
    WifiSetupMessages_Dtor((u8 *) arg0 + 0xF90);
    WifiSetupUser_Dtor((u8 *) arg0 + 0xEFC);
    WifiSetupStorage_Dtor((u8 *) arg0 + 0xED4);
    WifiSetupLogin_Dtor((u8 *) arg0 + 0x18);
    WifiSetupInet_Dtor((u8 *) arg0 + 4);
    MSL_OperatorDelete(arg0);
    return arg0;
}
