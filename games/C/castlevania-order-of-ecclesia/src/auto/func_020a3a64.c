#include "m2c.h"

M2C_UNK func_02027230();                     /* extern */
s32 func_020272b4();                         /* extern */
M2C_UNK func_0202893c();                         /* extern */
M2C_UNK func_02037f08();            /* extern */

void func_020a3a64(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
        if (func_020272b4(0) != 0) {
            func_02027230(0);
        }
        func_0202893c(0x7FFF);
    }
    if (M2C_FIELD(arg0, u8 *, 0xF) != 0) {
        return;
    }
    func_02037f08(1, 0);
}
