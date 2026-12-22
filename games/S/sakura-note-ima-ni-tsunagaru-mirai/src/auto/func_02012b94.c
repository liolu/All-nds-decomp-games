#include "m2c.h"

M2C_UNK func_0200de84();                    /* extern */
M2C_UNK func_0200def8();                    /* extern */
M2C_UNK func_0200f3ac();           /* extern */

void func_02012b94(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_0200def8(temp_r4, temp_r6);
    func_0200de84(temp_r4, temp_r6);
    func_0200f3ac(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
