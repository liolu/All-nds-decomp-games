#include "m2c.h"

M2C_UNK func_02131a18(void *);                      /* extern */
M2C_UNK func_02131a8c(void *);                      /* extern */

void func_020f568c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x27) == 0) && (arg1 == 0)) {
        M2C_FIELD(arg0, s8 *, 0x24) = 0;
        func_02131a18(arg0 + 0x10);
    }
    func_02131a8c(arg0 + 0x10);
}
