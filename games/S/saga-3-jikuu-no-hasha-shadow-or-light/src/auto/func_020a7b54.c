/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                   /* extern */

s32 func_020a7b54(void *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        return func_0202dbec(M2C_FIELD(arg0, s32 *, 0x104), 0xAE, *arg1);
    }
    return 0;
}
