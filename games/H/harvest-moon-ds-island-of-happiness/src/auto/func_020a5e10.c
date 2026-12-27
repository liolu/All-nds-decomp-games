#include "m2c.h"

M2C_UNK func_020a4718();             /* extern */
s32 func_020a5b20();                 /* extern */

void func_020a5e10(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x36) == 0) {
        func_020a4718(arg0, 0x14);
    }
    if (M2C_FIELD(arg0, u8 *, 0x3D) != 0) {
        func_020a4718(arg0, 0x1E);
    }
    if (func_020a5b20(arg0, 2) == 0) {
        return;
    }
    func_020a4718(arg0, 5);
}
