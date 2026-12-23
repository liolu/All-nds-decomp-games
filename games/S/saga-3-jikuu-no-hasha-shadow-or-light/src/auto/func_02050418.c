/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */

void func_02050418(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_01ffa1e4();
        M2C_FIELD(arg0, s32 *, 4)    = 0;
        M2C_FIELD(arg0, s32 *, 8)    = 0;
        M2C_FIELD(arg0, s8 *, 0x64)  = 0;
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
}
