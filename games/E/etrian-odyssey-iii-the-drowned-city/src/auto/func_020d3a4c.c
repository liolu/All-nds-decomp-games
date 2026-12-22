/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d4830();                           /* extern */

void func_020d3a4c(void *arg0) {
    M2C_UNK (*temp_r1)(void *);

    temp_r1 = M2C_FIELD(func_020d4830(M2C_FIELD(arg0, s32 *, 4)), M2C_UNK(**)(void *), 8);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(arg0);
}
