#include "m2c.h"

M2C_UNK func_0205ee44();                 /* extern */
M2C_UNK func_0205f150();                 /* extern */
s32 func_02082378();                    /* extern */
s32 func_020823e4();                    /* extern */
extern s32 data_020f57c4;

void func_02061e70(void *arg0) {
    s32 var_r4;
    s32 var_r6;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xE);
    var_r4  = 0;
    var_r6  = 0;
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
            var_r4 = func_02082378(data_020f57c4, 0x2F);
            var_r6 = func_020823e4(data_020f57c4, 0x2F);
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            var_r4 = func_02082378(data_020f57c4, 0x2E);
            var_r6 = func_020823e4(data_020f57c4, 0x2E);
            break;
        case 9:
        case 10:
        case 19:
            var_r4 = func_02082378(data_020f57c4, 0x2D);
            var_r6 = func_020823e4(data_020f57c4, 0x2D);
            break;
        case 18:
            var_r6 = func_020823e4(data_020f57c4, 0x30);
            break;
    }
    func_0205f150(arg0, var_r4);
    func_0205ee44(arg0, var_r6);
}
