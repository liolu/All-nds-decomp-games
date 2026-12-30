#include "m2c.h"

M2C_UNK func_02004ff4();                            /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_0208f1a0;

void *func_0208f1b4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02004ff4();
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004ff4();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_020ddca8(arg0 + 8, 0x70, 0x7C, &func_0208f1a0);
    return arg0;
}
