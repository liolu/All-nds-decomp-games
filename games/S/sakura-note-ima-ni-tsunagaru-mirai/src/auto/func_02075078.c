#include "m2c.h"

s32 func_020750a4();                     /* extern */
M2C_UNK func_02075880(); /* extern */

void func_02075078(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = func_020750a4(arg0, M2C_FIELD(arg0, s32 *, 0x68));
    func_02075880(arg0, 0, 0, 1);
}
