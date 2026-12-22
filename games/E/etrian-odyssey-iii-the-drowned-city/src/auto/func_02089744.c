/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076fb4();                                /* extern */
void *func_02083ca4();                              /* extern */

s32 func_02089744(void) {
    void *temp_r0;

    if (func_02076fb4() != 0) {
        return 1;
    }
    temp_r0                         = func_02083ca4();
    M2C_FIELD(temp_r0, s32 *, 0xE4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xE4) | 4);
    return 0;
}
