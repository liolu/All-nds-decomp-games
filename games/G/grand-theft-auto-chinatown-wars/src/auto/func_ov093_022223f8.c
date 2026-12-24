/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();                    /* extern */
M2C_UNK func_02001c54();                            /* extern */

void *func_ov093_022223f8(void *arg0, void *arg1) {
    func_02001c54();
    func_02001960(arg0 + 0xC, arg1 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    return arg0;
}
