/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201b70c();                 /* extern */

void func_0201b6c4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0201b70c(arg0, 4);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        func_0201b70c(arg0, 0);
    }
}
