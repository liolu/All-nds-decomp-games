/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207c8bc();                           /* extern */

s32 func_0202b904(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0207c8bc(M2C_FIELD(arg0, s32 *, 4));
    if (temp_r0 == NULL) {
        return 0;
    }
    return *M2C_FIELD(temp_r0, s32 **, 0x1C);
}
