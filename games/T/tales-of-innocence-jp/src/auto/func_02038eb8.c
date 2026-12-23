/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018a38();                         /* extern */
M2C_UNK func_02018a48();                         /* extern */
M2C_UNK func_02018a78();                    /* extern */
M2C_UNK func_02038d60();                            /* extern */

void func_02038eb8(void *arg0) {
    func_02038d60();
    func_02018a38(M2C_FIELD(arg0, s32 *, 0xA8));
    func_02018a78(M2C_FIELD(arg0, s32 *, 0xA8), 0);
    func_02018a48(M2C_FIELD(arg0, s32 *, 0xA8));
}
