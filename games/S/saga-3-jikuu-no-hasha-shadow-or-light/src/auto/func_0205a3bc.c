/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */

void func_0205a3bc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_01ffa1e4();
        M2C_FIELD(arg0, s32 *, 4)   = 0;
        M2C_FIELD(arg0, s32 *, 8)   = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = -1;
    }
}
