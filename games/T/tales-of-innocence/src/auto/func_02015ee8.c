/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 *func_02015f54();           /* extern */

void func_02015ee8(void *arg0, M2C_UNK arg1, s16 arg2) {
    s16 *temp_r0;

    if (1 & M2C_FIELD(arg0, u8 *, 0xC)) {
        temp_r0 = func_02015f54(arg0, arg1, 4);
        if (temp_r0 != NULL) {
            *temp_r0 = arg2;
        }
    }
}
