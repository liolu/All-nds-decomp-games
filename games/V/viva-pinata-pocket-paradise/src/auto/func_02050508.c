/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020504cc();                            /* extern */
M2C_UNK func_02050524();                      /* extern */

void func_02050508(void *arg0) {
    func_020504cc();
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        do {
            func_02050524(arg0);
        } while (M2C_FIELD(arg0, s32 *, 0x3C) != 0);
    }
}
