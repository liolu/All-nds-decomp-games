/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02019458();                            /* extern */
M2C_UNK func_02019478();                 /* extern */

void func_0201d81c(s32 arg0, void *arg1) {
    s32 temp_r0;

    func_02019458();
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x28);
    if ((temp_r0 == 0x59416BD6) || (temp_r0 == 0x1786F7FF) || (temp_r0 == 0x017D40CF) || (temp_r0 == 0x030B2FDF) ||
        (temp_r0 == 0x36FA525C) || (temp_r0 == 0x24B269BD)) {
        func_02019478(arg0, arg1);
    }
}
