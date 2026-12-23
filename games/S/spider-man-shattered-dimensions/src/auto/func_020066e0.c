/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020c6c04();                            /* extern */

void *func_020066e0(void *arg0) {
    func_020c6c04();
    M2C_FIELD(arg0, s32 *, 4)    = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
