/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020af750(); /* extern */

void func_ov049_02221b2c(void *arg0) {
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x34), 7, 1, 0, 1);
    func_02016c80(arg0 + 0x38);
}
