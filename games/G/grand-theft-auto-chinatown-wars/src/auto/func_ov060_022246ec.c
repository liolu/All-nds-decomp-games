/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_ov060_02224758();                /* extern */

void func_ov060_022246ec(void *arg0) {
    u32 temp_r0;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        temp_r0                      = M2C_FIELD(arg0, u32 *, 0x30) + 1;
        M2C_FIELD(arg0, u32 *, 0x30) = temp_r0;
        switch (temp_r0) {
            case 0:
                break;
            case 1:
                func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x2C) - 0x28);
                break;
            case 2:
                func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x2C));
                break;
            case 3:
                func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x2C) + 0x28);
                break;
            case 4:
                func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x2C));
                M2C_FIELD(arg0, u32 *, 0x30) = 0U;
                break;
        }
        func_ov060_02224758(arg0);
    }
}
