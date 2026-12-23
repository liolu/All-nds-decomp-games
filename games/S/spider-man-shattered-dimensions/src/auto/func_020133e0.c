/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020115dc();              /* extern */
M2C_UNK func_020132b0();                            /* extern */

void *func_020133e0(void *arg0, void *arg1) {
    func_020132b0();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        func_020115dc(arg0, arg1);
    }
    return arg0;
}
