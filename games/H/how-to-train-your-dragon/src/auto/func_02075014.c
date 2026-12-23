/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02080b24();                    /* extern */
M2C_UNK func_02081134();                    /* extern */

void func_02075014(void *arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02081134(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x118), var_r1);
    func_02080b24(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x118), arg1);
}
