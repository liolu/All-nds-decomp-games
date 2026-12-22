/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02053e0c();                                /* extern */

void func_0201ed10(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_02053e0c();
    if (arg0 != NULL) {
        *arg0 = temp_r0;
    }
}
