/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                            /* extern */
M2C_UNK func_020461c0();               /* extern */

void *func_02046238(void *arg0) {
    s32 temp_r0;

    func_020461c0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_r0 != 0) && (temp_r0 != 0)) {
        func_02039014();
    }
    return arg0;
}
