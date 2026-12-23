/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206c92c();                                /* extern */
s32 func_0206d39c();                        /* extern */

s32 func_02000cc8(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0xD8) == 0) {
        return -1;
    }
    return func_0206d39c(func_0206c92c(), 2);
}
