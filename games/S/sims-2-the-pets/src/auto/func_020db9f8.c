/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *func_020dba9c();                               /* extern */

s32 func_020db9f8(void) {
    s32 *temp_r0;

    temp_r0 = func_020dba9c();
    if (temp_r0 == NULL) {
        return 0;
    }
    return *temp_r0;
}
