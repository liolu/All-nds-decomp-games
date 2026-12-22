#include "m2c.h"

M2C_UNK func_02008048();           /* extern */
s32 func_0202c444();                         /* extern */

s32 func_0202ede4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                      = func_0202c444(arg1);
    M2C_FIELD(arg0, s32 *, 0xA4) = temp_r0;
    func_02008048(temp_r0, arg0 + 0xA8, 0x40);
    return 1;
}
