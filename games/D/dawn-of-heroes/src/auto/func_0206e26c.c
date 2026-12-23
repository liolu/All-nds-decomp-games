/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206da58();                              /* extern */
M2C_UNK func_020788a4();                         /* extern */

s32 func_0206e26c(void) {
    void *temp_r0;

    temp_r0 = func_0206da58();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_020788a4(M2C_FIELD(temp_r0, s32 *, 0));
    return 0;
}
