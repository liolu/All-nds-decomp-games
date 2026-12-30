#include "m2c.h"

M2C_UNK func_02007dc8();           /* extern */
M2C_UNK func_020848e8(); /* extern */
s32 func_02084b8c();         /* extern */
M2C_UNK func_02084d48(); /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;

s32 func_02058b70(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x134);
    var_r4  = 0;
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_020848e8(&data_02101a58, M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x19C, 0, 0);
            M2C_FIELD(arg0, u32 *, 0x134) = 1U;
            break;
        case 1:
            if (func_02084b8c(&data_02101a58, M2C_FIELD(arg0, s16 *, 0x130), 0) != 0) {
                M2C_FIELD(arg0, u32 *, 0x134) = 2U;
            }
            break;
        case 2:
            if (M2C_FIELD(&data_02100ee8, s32 *, 0x60) == 0) {
                func_02084d48(&data_02101a58, M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x138, -1, -1);
                M2C_FIELD(arg0, u32 *, 0x134) = 3U;
                func_02007dc8(&data_02100ee8, arg0);
            }
            break;
        case 4:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
