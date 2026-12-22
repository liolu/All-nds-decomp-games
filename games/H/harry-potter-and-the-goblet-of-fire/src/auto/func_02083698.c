/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202f80c();              /* extern */

void *func_02083698(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    func_0202f80c(arg0 + 0xC, arg1 + 0xC);
    return arg0;
}
