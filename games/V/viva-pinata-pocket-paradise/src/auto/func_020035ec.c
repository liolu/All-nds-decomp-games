/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020035c8();                              /* extern */

s32 func_020035ec(void) {
    void *temp_r0;

    temp_r0 = func_020035c8();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0xC);
    }
    return 0;
}
