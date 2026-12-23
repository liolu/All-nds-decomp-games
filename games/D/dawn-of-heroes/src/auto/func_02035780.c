/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                      /* extern */
M2C_UNK func_02035580();                      /* extern */

void func_02035780(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        func_02035780(arg0, M2C_FIELD(arg1, void **, 0x14));
        func_02035780(arg0, M2C_FIELD(arg1, void **, 0x18));
        if (arg1 != NULL) {
            func_02035580(arg1 + 8);
            func_020013ac(arg1);
        }
    }
}
