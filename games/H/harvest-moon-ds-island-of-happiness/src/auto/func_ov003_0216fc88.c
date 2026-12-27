#include "m2c.h"

M2C_UNK func_02008054(); /* extern */
M2C_UNK func_ov003_0216fdc8();                      /* extern */

void func_ov003_0216fc88(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_ov003_0216fdc8();
    func_02008054(M2C_FIELD(arg0, s32 *, 4), arg1, 0, arg2, arg3);
}
