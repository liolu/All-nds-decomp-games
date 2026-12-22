/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d89c8();                           /* extern */

void func_020d78e0(void *arg0) {
    M2C_UNK (*temp_r1)(void *);

    temp_r1 = M2C_FIELD(func_020d89c8(M2C_FIELD(arg0, s32 *, 0xB4)), M2C_UNK(**)(void *), 8);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(arg0);
}
