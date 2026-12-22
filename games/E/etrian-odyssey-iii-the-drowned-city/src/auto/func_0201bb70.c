/* compiler: dsi/1.1p1 */
#include "m2c.h"

u32 *func_0201bb9c();                               /* extern */

void func_0201bb70(s32 arg0) {
    u32 *temp_r0;
    u32 temp_r2;

    temp_r0 = func_0201bb9c();
    temp_r2 = *temp_r0 + arg0;
    if (temp_r2 > 0x587C7U) {
        *temp_r0 = 0x587C7;
        return;
    }
    *temp_r0 = temp_r2;
}
