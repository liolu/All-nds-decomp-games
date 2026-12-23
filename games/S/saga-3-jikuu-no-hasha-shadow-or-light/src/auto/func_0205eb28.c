/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                   /* extern */

s32 func_0205eb28(void *arg0) {
    if (func_0202dbec(M2C_FIELD(arg0, s32 *, 4), 0xE7, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = 1;
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    return 1;
}
