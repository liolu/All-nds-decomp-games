/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_0201f520();                              /* extern */

s32 func_020278fc(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(func_0201f520(), void **, 0xC);
    if (M2C_FIELD(temp_r1, s32 *, 0xC) == 3) {
        M2C_FIELD(temp_r1, s32 *, 0xC) = 2;
        return 1;
    }
    return 0;
}
