/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201b2b4();                      /* extern */
M2C_UNK func_02058244();                      /* extern */

void func_0205b438(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x132C) != 0) {
        func_0201b2b4(arg0 + 0x14);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1330) != 0) {
        func_02058244(arg0 + 0x16C);
    }
}
