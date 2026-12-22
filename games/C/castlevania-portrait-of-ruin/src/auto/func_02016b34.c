/* compiler: 1.2/sp3 */
#include "m2c.h"

u16 *func_02016efc();                               /* extern */

s32 func_02016b34(void) {
    u16 *temp_r0;

    temp_r0 = func_02016efc();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (*temp_r0 != 0) {
        return 1;
    }
    return 0;
}
