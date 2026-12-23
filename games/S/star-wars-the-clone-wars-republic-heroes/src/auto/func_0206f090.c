/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206f0ac();                        /* extern */
void *func_0206f0b8();                              /* extern */

s32 func_0206f090(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0206f0b8();
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0206f0ac(M2C_FIELD(temp_r0, s32 *, 8), arg0);
}
