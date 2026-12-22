/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */

void func_0204adc4(s32 arg0) {
    void *temp_r0;

    temp_r0                           = func_0204a6e8();
    M2C_FIELD(temp_r0, s32 *, 0x1FF8) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1FF8) + arg0);
}
