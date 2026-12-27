#include "m2c.h"

M2C_UNK func_02008068();                /* extern */
M2C_UNK func_ov003_0216fdc8();                      /* extern */

void func_ov003_0216fc68(void *arg0, M2C_UNK arg1) {
    func_ov003_0216fdc8();
    func_02008068(M2C_FIELD(arg0, s32 *, 4), arg1);
}
