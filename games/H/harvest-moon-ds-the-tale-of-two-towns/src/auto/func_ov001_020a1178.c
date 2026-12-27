/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
s32 func_02033514();           /* extern */
extern s32 data_0205aa7c;

s32 func_ov001_020a1178(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020295ac();
    temp_r4 = func_02033514(data_0205aa7c, arg1, arg2);
    func_020295c0(temp_r5);
    return temp_r4;
}
