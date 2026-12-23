/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020ef9d4();                              /* extern */
M2C_UNK func_020fb054();                         /* extern */

s32 func_020f01e8(void) {
    void *temp_r0;

    temp_r0 = func_020ef9d4();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_020fb054(M2C_FIELD(temp_r0, s32 *, 0));
    return 0;
}
