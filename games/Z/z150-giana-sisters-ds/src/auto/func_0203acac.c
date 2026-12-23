/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02036f30();                 /* extern */
M2C_UNK func_0203ad00();                      /* extern */

void func_0203acac(void *arg0, u16 arg1) {
    if (arg1 != M2C_FIELD(arg0, u16 *, 0xA0)) {
        M2C_FIELD(arg0, u16 *, 0xA0) = arg1;
        func_02036f30(arg0, M2C_FIELD(arg0, u16 *, 0xA0));
        if (M2C_FIELD(arg0, s32 *, 0x9C) != -1) {
            func_0203ad00(arg0);
        }
    }
}
