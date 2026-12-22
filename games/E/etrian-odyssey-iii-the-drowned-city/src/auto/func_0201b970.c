/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */
M2C_UNK func_0201beb8();                            /* extern */
s32 func_0202b664();                             /* extern */
extern s32 data_020f1488;

void func_0201b970(void) {
    s32 temp_r0;

    if (data_020f1488 != 0) {
        return;
    }
    temp_r0       = func_0202b664(0x1AE1C);
    data_020f1488 = temp_r0;
    func_020060d8(temp_r0, 0, 0x1AE1C);
    func_0201beb8();
}
