/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9e70();                 /* extern */

s32 func_020d9dd8(void *arg0) {
    s32 *temp_r0;

    if ((func_020d9e70(arg0, 1) == 0) || (temp_r0 = M2C_FIELD(arg0, s32 **, 4), (temp_r0 == NULL))) {
        return 0;
    }
    if (*temp_r0 == 0x4F52544E) {
        return 1;
    }
    return 0;
}
