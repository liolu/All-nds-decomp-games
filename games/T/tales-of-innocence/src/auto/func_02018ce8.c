/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018d08();                      /* extern */
M2C_UNK func_0205ad74();                    /* extern */

void func_02018ce8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    func_0205ad74(0, M2C_FIELD(arg0, s32 *, 4));
    func_02018d08(arg0);
}
