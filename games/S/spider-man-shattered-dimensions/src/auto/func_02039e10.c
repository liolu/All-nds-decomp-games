/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009548();                         /* extern */

void *func_02039e10(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 4) > 1U) {
        func_02009548(M2C_FIELD(arg0, s32 *, 0));
    }
    return arg0;
}
