/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020bd4e0();                           /* extern */

void func_020ba754(void *arg0) {
    M2C_UNK (*temp_r1)(void *);

    temp_r1 = M2C_FIELD(func_020bd4e0(M2C_FIELD(arg0, s32 *, 0x68)), M2C_UNK(**)(void *), 8);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(arg0);
}
