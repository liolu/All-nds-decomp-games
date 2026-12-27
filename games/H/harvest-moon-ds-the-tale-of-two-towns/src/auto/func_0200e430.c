/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
s32 func_02033514();           /* extern */
extern M2C_UNK data_0205aa64;

s32 func_0200e430(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020295ac();
    temp_r4 = func_02033514(M2C_FIELD(&data_0205aa64, s32 *, 0x18), arg1, arg2);
    func_020295c0(temp_r5);
    return temp_r4;
}
