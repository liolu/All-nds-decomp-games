/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();       /* extern */
M2C_UNK func_0205a968();                      /* extern */

void func_0205a938(s32 arg0, void *arg1) {
    void *temp_r4;

    if (arg1 != NULL) {
        func_0205a938(arg0, M2C_FIELD(arg1, void **, 0));
        temp_r4 = M2C_FIELD(arg1, void **, 4);
        func_0205a968(arg1 + 0x14);
        func_02000e80(4, arg1, 0, 0);
        func_0205a938(arg0, temp_r4);
    }
}
