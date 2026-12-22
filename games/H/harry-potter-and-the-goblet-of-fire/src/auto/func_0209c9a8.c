/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02038ff8();                            /* extern */
M2C_UNK func_0209b5f4();                      /* extern */
M2C_UNK func_020bf68c();                      /* extern */

void func_0209c9a8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x244) != 0) {
        func_02038ff8();
    }
    func_020bf68c(arg0 + 0x238);
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    func_0209b5f4(arg0);
}
