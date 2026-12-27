#include "m2c.h"

M2C_UNK func_0202bc20();                /* extern */
M2C_UNK func_02085c9c();                            /* extern */

s32 func_ov002_0219acc8(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02085c9c();
    }
    func_0202bc20(arg1, M2C_FIELD(arg0, s32 *, 0x18));
    return 1;
}
