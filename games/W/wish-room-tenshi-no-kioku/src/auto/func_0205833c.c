#include "m2c.h"

M2C_UNK func_02007d1c();           /* extern */
M2C_UNK func_02083524(); /* extern */
s32 func_020837c8();         /* extern */
M2C_UNK func_02083984(); /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;

s32 func_0205833c(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x134);
    var_r4  = 0;
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02083524(&data_020fea78, M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x19C, 0, 0);
            M2C_FIELD(arg0, u32 *, 0x134) = 1U;
            break;
        case 1:
            if (func_020837c8(&data_020fea78, M2C_FIELD(arg0, s16 *, 0x130), 0) != 0) {
                M2C_FIELD(arg0, u32 *, 0x134) = 2U;
            }
            break;
        case 2:
            if (M2C_FIELD(&data_020fdf08, s32 *, 0x60) == 0) {
                func_02083984(&data_020fea78, M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x138, -1, -1);
                M2C_FIELD(arg0, u32 *, 0x134) = 3U;
                func_02007d1c(&data_020fdf08, arg0);
            }
            break;
        case 4:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
