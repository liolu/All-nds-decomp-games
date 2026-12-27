/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
M2C_UNK func_02033544();                    /* extern */
extern M2C_UNK data_0205aa64;

void func_0200e470(s32 arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 == 0) {
        return;
    }
    temp_r4 = func_020295ac();
    func_02033544(M2C_FIELD(&data_0205aa64, s32 *, 0x18), arg1);
    func_020295c0(temp_r4);
}
