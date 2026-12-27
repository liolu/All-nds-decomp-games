#include "m2c.h"

M2C_UNK func_ov003_0216ce0c();                /* extern */
s32 func_ov003_021702ac();                       /* extern */

void func_ov003_0216cdb8(void *arg0) {
    if ((func_ov003_021702ac(arg0 + 4) != 0) && (M2C_FIELD(arg0, s32 *, 0x2C) != -1)) {
        func_ov003_0216ce0c(arg0);
    }
}
