#include "m2c.h"

M2C_UNK func_ov123_02079f88(void **, M2C_UNK, s32); /* extern */
M2C_UNK func_ov123_02079fc0(void **, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d6050;
extern M2C_UNK data_ov123_020d6240;
extern M2C_UNK data_ov123_020d6258;

s32 func_ov123_0207ce1c(void **arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x448) > 0) {
        func_ov123_02079fc0(arg0, arg1, &data_ov123_020d6240);
        func_ov123_02079f88(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_ov123_02079fc0(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x440));
        func_ov123_02079fc0(arg0, arg1, &data_ov123_020d6050);
        M2C_FIELD(temp_r4, s32 *, 0x448) = 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x458) > 0) {
        func_ov123_02079fc0(arg0, arg1, &data_ov123_020d6258);
        func_ov123_02079f88(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_ov123_02079fc0(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x450));
        func_ov123_02079fc0(arg0, arg1, &data_ov123_020d6050);
        M2C_FIELD(temp_r4, s32 *, 0x458) = 0;
    }
    return 0;
}
