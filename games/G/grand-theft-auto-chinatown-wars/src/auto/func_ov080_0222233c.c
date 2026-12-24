/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020af7e4();            /* extern */

void func_ov080_0222233c(void *arg0) {
    func_020a2e2c(1, 0);
    func_02016c80(arg0 + 0x38);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x16);
}
