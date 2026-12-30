/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b9770();                              /* extern */

s32 func_020ba1b4(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_020b9770(M2C_FIELD(temp_r0, u8 *, 0x3C));
}
