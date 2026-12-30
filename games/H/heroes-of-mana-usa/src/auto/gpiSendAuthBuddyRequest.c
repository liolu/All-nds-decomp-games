#include "m2c.h"

M2C_UNK gpiAppendIntToBuffer(void **, void *, s32);  /* extern */
M2C_UNK gpiAppendStringToBuffer(void **, void *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d9f78;
extern M2C_UNK data_ov123_020d9f94;
extern M2C_UNK data_ov123_020da074;
extern M2C_UNK data_ov123_020da080;
extern M2C_UNK data_ov123_020da090;

s32 gpiSendAuthBuddyRequest(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020da074);
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020d9f78);
    gpiAppendIntToBuffer(arg0, temp_r4 + 0x1F4, M2C_FIELD(temp_r4, s32 *, 0x198));
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020da080);
    gpiAppendIntToBuffer(arg0, temp_r4 + 0x1F4, M2C_FIELD(arg1, s32 *, 0));
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020da090);
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, M2C_FIELD(arg1, M2C_UNK **, 0x10));
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020d9f94);
    return 0;
}
