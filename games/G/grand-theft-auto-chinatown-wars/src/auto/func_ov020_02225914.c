/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_020a1984();                         /* extern */

void *func_ov020_02225914(void *arg0) {
    func_02001c44(arg0 + 0x10);
    func_020a1984(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}
