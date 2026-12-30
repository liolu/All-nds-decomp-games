#include "m2c.h"

M2C_UNK gpiAppendIntToBuffer(void **, M2C_UNK, s32); /* extern */
M2C_UNK gpiAppendStringToBuffer(void **, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020da7b0;
extern M2C_UNK data_ov123_020da9a0;
extern M2C_UNK data_ov123_020da9b8;

s32 gpiAddLocalInfo(void **arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x448) > 0) {
        gpiAppendStringToBuffer(arg0, arg1, &data_ov123_020da9a0);
        gpiAppendIntToBuffer(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        gpiAppendStringToBuffer(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x440));
        gpiAppendStringToBuffer(arg0, arg1, &data_ov123_020da7b0);
        M2C_FIELD(temp_r4, s32 *, 0x448) = 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x458) > 0) {
        gpiAppendStringToBuffer(arg0, arg1, &data_ov123_020da9b8);
        gpiAppendIntToBuffer(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        gpiAppendStringToBuffer(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x450));
        gpiAppendStringToBuffer(arg0, arg1, &data_ov123_020da7b0);
        M2C_FIELD(temp_r4, s32 *, 0x458) = 0;
    }
    return 0;
}
