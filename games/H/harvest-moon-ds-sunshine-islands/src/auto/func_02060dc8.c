#include "m2c.h"

M2C_UNK func_0205f150();             /* extern */
s32 func_0206069c();                 /* extern */

void func_02060dc8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x37) == 0) {
        func_0205f150(arg0, 0x14);
    }
    if (M2C_FIELD(arg0, u8 *, 0x3E) != 0) {
        func_0205f150(arg0, 0x1E);
    }
    if (func_0206069c(arg0, 2) == 0) {
        return;
    }
    func_0205f150(arg0, 5);
}
