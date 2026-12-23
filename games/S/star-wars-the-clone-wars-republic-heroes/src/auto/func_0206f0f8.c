/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206f080();                              /* extern */
s32 func_0206f114();                        /* extern */

s32 func_0206f0f8(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0206f080();
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0206f114(M2C_FIELD(temp_r0, s32 *, 0x24), arg0);
}
