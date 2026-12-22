/* compiler: dsi/1.6sp1 */
#include "m2c.h"

void *func_020822c0();                              /* extern */

s32 func_02083418(void) {
    void *temp_r0;

    if (func_020822c0() != NULL) {
        temp_r0 = func_020822c0();
        if (M2C_FIELD(temp_r0, s32 *, 0x34) == 5) {
            M2C_FIELD(temp_r0, s32 *, 0x34) = 4;
            return 1;
        }
    }
    return 0;
}
