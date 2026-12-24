/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02134f54();                            /* extern */
M2C_UNK func_021366e8();                         /* extern */

void func_02141ed4(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_02134f54(arg0);
    }
    func_021366e8(M2C_FIELD(arg1, s32 *, 4));
}
