/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0205a024();                              /* extern */

s32 *func_020844d4(s32 *arg0) {
    void **temp_r0;

    if (*arg0 != 0) {
        temp_r0 = M2C_FIELD(func_0205a024(), void ***, 0x344);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, *arg0);
        *arg0 = 0;
    }
    return arg0;
}
