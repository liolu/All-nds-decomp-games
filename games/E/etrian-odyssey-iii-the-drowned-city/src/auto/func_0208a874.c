/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203cf04();                              /* extern */
s32 func_02076de4();                         /* extern */

s32 func_0208a874(void) {
    s32 temp_r4;
    void *temp_r0;

    temp_r4 = func_02076de4(0);
    temp_r0 = func_0203cf04();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x24)  = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) | 0x4000);
        M2C_FIELD(temp_r0, s32 *, 0x770) = temp_r4;
    }
    return 1;
}
