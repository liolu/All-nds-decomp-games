/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */

void func_0203bb20(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_01ffa1e4();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
}
