/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e440();                    /* extern */

void func_0205d0dc(void *arg0, s32 arg1) {
    func_0201e440(M2C_FIELD(arg0, s32 *, 4));
    func_0201e440(M2C_FIELD(arg0, s32 *, 8), arg1);
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_0201e440(M2C_FIELD(arg0, s32 *, 0xC), arg1);
    }
}
