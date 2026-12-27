/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
M2C_UNK func_02033544();                    /* extern */
extern s32 data_0205aa7c;

void func_ov001_020a11b8(s32 arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 == 0) {
        return;
    }
    temp_r4 = func_020295ac();
    func_02033544(data_0205aa7c, arg1);
    func_020295c0(temp_r4);
}
