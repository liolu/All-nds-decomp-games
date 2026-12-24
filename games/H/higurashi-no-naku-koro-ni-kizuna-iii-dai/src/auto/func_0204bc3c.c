#include "m2c.h"

M2C_UNK func_0204ba84();                      /* extern */
s32 func_02054dac();                 /* extern */

void func_0204bc3c(void *arg0) {
    if (func_02054dac(arg0 + 0x24, 1) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 2) {
        func_0204ba84(arg0);
    }
    func_02054dac(arg0 + 0x24, 0);
}
