/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_020b54a4();                               /* extern */

s32 func_020b8110(void) {
    s32 *temp_r0;

    temp_r0 = func_020b54a4();
    if (temp_r0 == NULL) {
        return 0;
    }
    return *temp_r0;
}
