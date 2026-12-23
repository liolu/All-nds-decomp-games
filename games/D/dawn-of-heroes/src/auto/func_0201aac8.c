/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                      /* extern */

void func_0201aac8(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        func_0201aac8(arg0, M2C_FIELD(arg1, void **, 0x14));
        func_0201aac8(arg0, M2C_FIELD(arg1, void **, 0x18));
        if (arg1 != NULL) {
            func_020013ac(arg1);
        }
    }
}
