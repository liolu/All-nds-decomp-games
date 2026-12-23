/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e128();                            /* extern */

void func_020a3ec8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_0200e128();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 8)   = 0;
    }
}
