#include "m2c.h"

M2C_UNK func_020740cc();        /* extern */
M2C_UNK func_02075880(); /* extern */

void func_0208060c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x68) == arg1) {
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0x9C));
        M2C_FIELD(arg0, s32 *, 0x88) = 5;
    } else {
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0x90));
        M2C_FIELD(arg0, s32 *, 0x68) = arg1;
    }
    func_02075880(arg0, 0, 0, 1);
}
