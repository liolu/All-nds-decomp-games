#include "m2c.h"

s32 func_020db908(); /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_0204c148;
extern M2C_UNK func_0204c628;

void func_02053544(void *arg0, s32 arg1) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_0204c148);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = func_020db908(arg1, 8, 8, &func_0204c628, &func_0204c148);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
