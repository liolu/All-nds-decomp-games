/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b76cc();                              /* extern */

s32 func_020b8110(void **arg0) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_020b76cc(M2C_FIELD(temp_r0, u8 *, 0x3C));
}
