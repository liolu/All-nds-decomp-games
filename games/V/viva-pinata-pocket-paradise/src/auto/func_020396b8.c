/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02083c08();                 /* extern */
s32 func_020887c4();                        /* extern */

void func_020396b8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD0) = arg1;
    func_02083c08(arg0, func_020887c4(arg1, 0x1666));
}
