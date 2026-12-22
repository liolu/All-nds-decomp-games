#include "m2c.h"

M2C_UNK func_02062588();                            /* extern */
M2C_UNK func_0206265c();                            /* extern */

void func_02091dfc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2A) == 0) {
        return;
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1F) >> 0x1F) == 0) {
        func_0206265c();
    } else {
        func_02062588();
    }
    M2C_FIELD(arg0, u8 *, 0x2A) = 0U;
}
