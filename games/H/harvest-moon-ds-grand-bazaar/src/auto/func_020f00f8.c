#include "m2c.h"

s32 func_020ee198();                         /* extern */
M2C_UNK func_020ee26c();                     /* extern */
M2C_UNK func_020f02c8();           /* extern */
s32 func_0210c9c4();                             /* extern */
extern s32 data_02280680;

s32 func_020f00f8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020ee198(1);
    temp_r0 = func_020ee198(4);
    func_020f02c8(temp_r5, arg0, temp_r0);
    data_02280680 = 4;
    if (func_0210c9c4(temp_r0) == 0) {
        return 0xC;
    }
    func_020ee26c(2);
    return 0x11;
}
