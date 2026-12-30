#include "m2c.h"

M2C_UNK func_02007d0c();           /* extern */
M2C_UNK func_02083df4(); /* extern */
s32 func_02084098();         /* extern */
M2C_UNK func_02084254(); /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;

s32 func_02058814(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x134);
    var_r4  = 0;
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02083df4(&data_020fe9bc, M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x19C, 0, 0);
            M2C_FIELD(arg0, u32 *, 0x134) = 1U;
            break;
        case 1:
            if (func_02084098(&data_020fe9bc, M2C_FIELD(arg0, s16 *, 0x130), 0) != 0) {
                M2C_FIELD(arg0, u32 *, 0x134) = 2U;
            }
            break;
        case 2:
            if (M2C_FIELD(&data_020fde48, s32 *, 0x60) == 0) {
                func_02084254(&data_020fe9bc, M2C_FIELD(arg0, s16 *, 0x130), 0, arg0 + 0x138, -1, -1);
                M2C_FIELD(arg0, u32 *, 0x134) = 3U;
                func_02007d0c(&data_020fde48, arg0);
            }
            break;
        case 4:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
