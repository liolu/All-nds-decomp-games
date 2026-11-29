/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02079f88(void **, void *, s32);  /* extern */
M2C_UNK func_ov123_02079fc0(void **, void *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d6024;
extern M2C_UNK data_ov123_020d603c;
extern M2C_UNK data_ov123_020d6048;
extern M2C_UNK data_ov123_020d6050;

s32 func_ov123_0207c03c(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_ov123_02079fc0(arg0, temp_r4 + 0x1F4, &data_ov123_020d6024);
    func_ov123_02079f88(arg0, temp_r4 + 0x1F4, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_ov123_02079fc0(arg0, temp_r4 + 0x1F4, &data_ov123_020d603c);
    func_ov123_02079f88(arg0, temp_r4 + 0x1F4, arg1);
    func_ov123_02079fc0(arg0, temp_r4 + 0x1F4, &data_ov123_020d6048);
    func_ov123_02079f88(arg0, temp_r4 + 0x1F4, arg2);
    func_ov123_02079fc0(arg0, temp_r4 + 0x1F4, &data_ov123_020d6050);
    return 0;
}
