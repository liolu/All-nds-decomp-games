#include "m2c.h"

M2C_UNK func_02007d34();           /* extern */
s32 func_02083378();     /* extern */
M2C_UNK func_02083534(); /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;

s32 func_020597e0(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x8C);
    var_r4  = 0;
    switch (temp_r0) {
        case 2:
            break;
        default:
            break;
        case 0:
            if (func_02083378(&data_020fe578, 4, 0xA) != 0) {
                M2C_FIELD(arg0, s16 *, 0x8C) = 1;
            }
            break;
        case 1:
            if (M2C_FIELD(&data_020fda08, s32 *, 0x60) == 0) {
                func_02083534(&data_020fe578, 4, 0xA, arg0 + 0x398, -1, -1);
                M2C_FIELD(arg0, void **, 0x394) = arg0;
                func_02007d34(&data_020fda08, arg0 + 0x390);
                M2C_FIELD(arg0, s16 *, 0x8C) = 2;
            }
            break;
        case 3:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
