/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205d88c();                 /* extern */
M2C_UNK func_0205d92c();                 /* extern */

void func_0205c724(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg1, s32 *, 0x34)) {
        if (M2C_FIELD(arg0, u8 *, 8) != 0) {
            func_0205d88c(arg1, M2C_FIELD(arg0, s32 *, 4));
            return;
        }
        func_0205d92c(arg1, M2C_FIELD(arg0, s32 *, 4));
    }
}
