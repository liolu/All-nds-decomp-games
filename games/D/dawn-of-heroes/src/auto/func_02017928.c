/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                      /* extern */

void func_02017928(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        func_02017928(arg0, M2C_FIELD(arg1, void **, 0x10));
        func_02017928(arg0, M2C_FIELD(arg1, void **, 0x14));
        if (arg1 != NULL) {
            func_020013ac(arg1);
        }
    }
}
