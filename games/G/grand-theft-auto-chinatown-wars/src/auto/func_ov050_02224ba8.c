/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a84c4();             /* extern */
extern M2C_UNK data_021ec7a8;

s32 func_ov050_02224ba8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3D) != 0) {
        return func_020a84c4(&data_021ec7a8, 0, M2C_FIELD(arg0, s32 *, 0x20)) * 8;
    }
    return func_020a84c4(&data_021ec7a8, 2, M2C_FIELD(arg0, s32 *, 0x20)) * 8;
}
