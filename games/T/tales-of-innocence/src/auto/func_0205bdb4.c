/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02024c30();                            /* extern */

void *func_0205bdb4(void *arg0, s32 arg1) {
    func_02024c30();
    M2C_FIELD(arg0, s32 *, 0x640) = arg1;
    return arg0;
}
