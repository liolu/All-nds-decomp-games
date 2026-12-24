#include "m2c.h"

M2C_UNK func_02007d34();           /* extern */
M2C_UNK func_020830d4(); /* extern */
s32 func_02083378();         /* extern */
M2C_UNK func_02083534(); /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;

s32 func_02057ebc(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x134);
    var_r4  = 0;
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_020830d4(&data_020fe578, M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x19C, 0, 0);
            M2C_FIELD(arg0, u32 *, 0x134) = 1U;
            break;
        case 1:
            if (func_02083378(&data_020fe578, M2C_FIELD(arg0, s16 *, 0x130), 0) != 0) {
                M2C_FIELD(arg0, u32 *, 0x134) = 2U;
            }
            break;
        case 2:
            if (M2C_FIELD(&data_020fda08, s32 *, 0x60) == 0) {
                func_02083534(&data_020fe578, M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x138, -1, -1);
                M2C_FIELD(arg0, u32 *, 0x134) = 3U;
                func_02007d34(&data_020fda08, arg0);
            }
            break;
        case 4:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
