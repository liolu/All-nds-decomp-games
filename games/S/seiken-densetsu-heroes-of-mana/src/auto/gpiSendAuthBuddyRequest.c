#include "m2c.h"

M2C_UNK gpiAppendIntToBuffer(void **, void *, s32);  /* extern */
M2C_UNK gpiAppendStringToBuffer(void **, void *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d5818;
extern M2C_UNK data_ov123_020d5834;
extern M2C_UNK data_ov123_020d5914;
extern M2C_UNK data_ov123_020d5920;
extern M2C_UNK data_ov123_020d5930;

s32 gpiSendAuthBuddyRequest(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020d5914);
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020d5818);
    gpiAppendIntToBuffer(arg0, temp_r4 + 0x1F4, M2C_FIELD(temp_r4, s32 *, 0x198));
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020d5920);
    gpiAppendIntToBuffer(arg0, temp_r4 + 0x1F4, M2C_FIELD(arg1, s32 *, 0));
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020d5930);
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, M2C_FIELD(arg1, M2C_UNK **, 0x10));
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020d5834);
    return 0;
}
