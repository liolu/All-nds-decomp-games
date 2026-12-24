/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov050_02224ba8();                          /* extern */
extern M2C_UNK data_ov050_0222ba88;

s32 func_ov050_02224b88(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    if ((s32) (M2C_FIELD(&data_ov050_0222ba88, s32 *, 0x7C) + (func_ov050_02224ba8() + 0x14)) > 0xAC) {
        return 1;
    }
    return 0;
}
