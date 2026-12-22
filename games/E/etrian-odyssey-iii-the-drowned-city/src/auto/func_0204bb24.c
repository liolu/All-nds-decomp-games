/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */
s32 func_0202b664();                             /* extern */
M2C_UNK func_0202dbf8();                     /* extern */
extern M2C_UNK data_021143c0;

void func_0204bb24(void) {
    s32 temp_r0;

    if (M2C_FIELD(&data_021143c0, s32 *, 0x14) == 0) {
        temp_r0                                = func_0202b664(0x1644);
        M2C_FIELD(&data_021143c0, s32 *, 0x14) = temp_r0;
        func_020060d8(temp_r0, 0, 0x1644);
    }
    func_0202dbf8(1);
}
