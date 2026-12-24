/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74f0();                             /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_ov060_02224618();                /* extern */
M2C_UNK func_ov060_02224648();                /* extern */
M2C_UNK func_ov060_02224798();                /* extern */
extern M2C_UNK data_021ec67c;

void func_ov060_02224758(void *arg0) {
    if (func_020ad9e8(&data_021ec67c) != 0) {
        if (func_020a74f0(arg0 + 0x1C) != 0) {
            func_ov060_02224618(arg0);
        }
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
            func_ov060_02224648(arg0);
            return;
        }
        func_ov060_02224798(arg0);
    }
}
