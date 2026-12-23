/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020272c4();                            /* extern */
M2C_UNK func_02029910();                    /* extern */

void func_020279c4(void *arg0, s32 arg1) {
    func_020272c4();
    func_02029910(M2C_FIELD(arg0, s32 *, 0xE4), arg1);
}
