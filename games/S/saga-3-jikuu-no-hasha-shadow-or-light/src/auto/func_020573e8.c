/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0200ee74();                       /* extern */
extern M2C_UNK func_0205725c;

s32 func_020573e8(void *arg0) {
    if (func_0200ee74(&func_0205725c) != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        return 0;
    }
    return 1;
}
