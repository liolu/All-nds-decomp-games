/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_02010124();   /* extern */
extern M2C_UNK func_0205725c;

s32 func_02057484(void *arg0) {
    if (func_02010124(&func_0205725c, 0xFFFF, 0x1E, 5, 0x1E) != 2) {
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        return 0;
    }
    return 1;
}
