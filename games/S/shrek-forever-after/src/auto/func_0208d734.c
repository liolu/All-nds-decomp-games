/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_0208d6d8();                                /* extern */

s32 func_0208d734(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x40);
    if (func_0208d6d8() <= (u32) M2C_FIELD(temp_r4, u32 *, 0x4C)) {
        return 1;
    }
    return 0;
}
