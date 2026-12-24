/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02099eec();       /* extern */
M2C_UNK func_020e7cd4();                 /* extern */

void func_020e7dbc(void *arg0) {
    func_020e7cd4(arg0, 0);
    func_02099eec(arg0 + 0x19C, 0x1F, 1, (u32) (M2C_FIELD(arg0, s32 *, 0x3D0) << 7) >> 0x1B);
}
