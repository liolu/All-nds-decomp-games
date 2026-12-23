/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008fd0();       /* extern */

void func_0200c6ec(void *arg0, s32 arg1) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 **, 0x38);
    if (temp_r1 != NULL) {
        func_02008fd0(arg0, *temp_r1, 0, arg1);
    }
}
