/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02038ff8();                         /* extern */
M2C_UNK func_0203aaec();                            /* extern */

void func_02033c18(void *arg0) {
    func_0203aaec();
    func_02038ff8(M2C_FIELD(arg0, s32 *, 0x28));
}
