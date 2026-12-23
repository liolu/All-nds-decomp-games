/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053cdc();                         /* extern */
M2C_UNK func_02054604();                            /* extern */
M2C_UNK func_020546a4();                      /* extern */

void *func_02054630(void *arg0) {
    func_02054604();
    func_02053cdc(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC)  = 0;
    func_020546a4(arg0);
    return arg0;
}
