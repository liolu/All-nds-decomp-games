/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();        /* extern */
void *func_0202b680();                           /* extern */
M2C_UNK func_020367f4();             /* extern */

void *func_02035c14(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0202b680(arg1 + 0xA0);
    func_020060d8(temp_r0, 0, arg1 + 0xA0);
    M2C_FIELD(temp_r0, s32 *, 0x30) = arg0;
    func_020367f4(temp_r0, 1);
    func_020367f4(temp_r0 + 0x18, 1);
    if (arg1 > 0) {
        M2C_FIELD(temp_r0, void **, 0x80) = (void *) (temp_r0 + 0xA0);
    }
    M2C_FIELD(temp_r0, u8 *, 0x37) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x37) | 0x31);
    return temp_r0;
}
