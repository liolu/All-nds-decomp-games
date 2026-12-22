/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007014();                            /* extern */

void func_0200ead4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02007014();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 8)  = 0U;
}
