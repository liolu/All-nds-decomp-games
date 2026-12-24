/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov056_02224554();                /* extern */

void func_ov056_02225494(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10C) == 0) {
        func_ov056_02224554(arg0 + 0x1C);
        M2C_FIELD(arg0, u8 *, 0x10C) = 1U;
    }
}
