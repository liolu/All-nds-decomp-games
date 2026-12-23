/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02078a2c();                            /* extern */

void func_02078a14(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1A0) == 0x13) {
        M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) M2C_FIELD(arg0, s32 *, 0x19C);
    }
    func_02078a2c();
}
