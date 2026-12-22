/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203cf04();                                /* extern */
M2C_UNK func_0203f338();                /* extern */
void *func_02083ca4();                              /* extern */

s32 func_02089bb4(void) {
    void *temp_r0;

    temp_r0                         = func_02083ca4();
    M2C_FIELD(temp_r0, s32 *, 0xE4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xE4) | 0x40);
    if (func_0203cf04() != 0) {
        func_0203f338(func_0203cf04(), 4);
    }
    return 1;
}
