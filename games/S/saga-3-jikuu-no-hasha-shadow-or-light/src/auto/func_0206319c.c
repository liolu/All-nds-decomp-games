/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0202dbec();                 /* extern */

s32 func_0206319c(void *arg0) {
    s32 sp0;

    if (func_0202dbec(M2C_FIELD(arg0, s32 *, 4), 0x125001, &sp0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = sp0;
        return 1;
    }
    return 0;
}
