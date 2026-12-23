/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02026238();                            /* extern */
M2C_UNK func_020270e0();            /* extern */

void func_02026ff8(void *arg0) {
    func_02026238();
    func_020270e0(arg0, 1, 1);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
