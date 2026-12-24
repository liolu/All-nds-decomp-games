/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c420();                    /* extern */

void func_02050fcc(void *arg0) {
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xCFC), 0);
    func_0200c384(M2C_FIELD(arg0, s32 *, 0xCFC), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xCF8), 0);
}
