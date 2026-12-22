/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_020a43dc();                       /* extern */

void func_0201e734(void) {
    void *temp_r0;

    temp_r0 = func_020a43dc(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
    }
}
