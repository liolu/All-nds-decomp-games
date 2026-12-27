#include "m2c.h"

s32 func_ov003_0216ecf0();                          /* extern */
M2C_UNK func_ov003_0216fbe8(); /* extern */
M2C_UNK func_ov003_0216ffe0();  /* extern */
M2C_UNK func_ov003_02170120();       /* extern */

void func_ov003_0216ec3c(void *arg0, M2C_UNK arg1) {
    if (func_ov003_0216ecf0() == 0) {
        return;
    }
    func_ov003_0216ffe0(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x18), arg1);
    func_ov003_02170120(arg0 + 0x30, 0);
    func_ov003_0216fbe8(arg0 + 0x14, 0, arg0 + 0x30);
}
