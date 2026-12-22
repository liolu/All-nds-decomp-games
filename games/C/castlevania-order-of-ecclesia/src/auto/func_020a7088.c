#include "m2c.h"

M2C_UNK func_0202893c();                         /* extern */
M2C_UNK func_02037f08();            /* extern */

void func_020a7088(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
        func_0202893c(0x7FFF);
    }
    if (M2C_FIELD(arg0, u8 *, 0xF) != 0) {
        return;
    }
    func_02037f08(1, 0);
}
