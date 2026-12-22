/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020e46d0();                              /* extern */

s32 func_020e4794(void) {
    void *temp_r0;

    temp_r0 = func_020e46d0();
    if (temp_r0 == NULL) {
        return 0xF00001E7;
    }
    return M2C_FIELD(temp_r0, s32 *, 0x10);
}
