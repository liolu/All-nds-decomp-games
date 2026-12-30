#include "m2c.h"

s32 func_020dbd5c(); /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_0204ca44;
extern M2C_UNK func_0204cf24;

void func_02053e8c(void *arg0, s32 arg1) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_0204ca44);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = func_020dbd5c(arg1, 8, 8, &func_0204cf24, &func_0204ca44);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
