/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ce26c();               /* extern */

void func_020ce2f4(void *arg0, s32 arg1) {
    func_020ce26c(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x5C), arg1);
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x74) = 1;
    }
}
