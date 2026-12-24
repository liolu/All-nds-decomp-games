/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02111bd8();                              /* extern */
M2C_UNK func_0211dcb0();                         /* extern */

s32 func_021123ec(void) {
    void *temp_r0;

    temp_r0 = func_02111bd8();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_0211dcb0(M2C_FIELD(temp_r0, s32 *, 0));
    return 0;
}
