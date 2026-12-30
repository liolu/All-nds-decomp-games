/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gpiAppendIntToBuffer(void **, void *, s32);  /* extern */
M2C_UNK gpiAppendStringToBuffer(void **, void *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020da784;
extern M2C_UNK data_ov123_020da79c;
extern M2C_UNK data_ov123_020da7a8;
extern M2C_UNK data_ov123_020da7b0;

s32 gpiSendGetInfo(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020da784);
    gpiAppendIntToBuffer(arg0, temp_r4 + 0x1F4, M2C_FIELD(temp_r4, s32 *, 0x198));
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020da79c);
    gpiAppendIntToBuffer(arg0, temp_r4 + 0x1F4, arg1);
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020da7a8);
    gpiAppendIntToBuffer(arg0, temp_r4 + 0x1F4, arg2);
    gpiAppendStringToBuffer(arg0, temp_r4 + 0x1F4, &data_ov123_020da7b0);
    return 0;
}
