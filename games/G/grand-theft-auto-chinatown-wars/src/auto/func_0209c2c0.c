/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201d558();                            /* extern */
u16 *func_0201d770();                               /* extern */
void *func_0209de84();                           /* extern */

void func_0209c2c0(s32 arg0, void *arg1) {
    s8 var_r4;
    u32 temp_r0;

    func_0201d558();
    if (arg0 != *func_0201d770()) {
        temp_r0 = (u32) (M2C_FIELD(arg1, u8 *, 0x10) << 0x1F) >> 0x1F;
        if (temp_r0 != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        M2C_FIELD(func_0209de84(temp_r0), s8 *, 0xDC) = var_r4;
    }
}
