/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();       /* extern */

void func_020072e4(s32 arg0, void *arg1) {
    void *temp_r4;

    if (arg1 != NULL) {
        func_020072e4(arg0, M2C_FIELD(arg1, void **, 0));
        temp_r4 = M2C_FIELD(arg1, void **, 4);
        func_02000e80(4, arg1, 0, 0);
        func_020072e4(arg0, temp_r4);
    }
}
