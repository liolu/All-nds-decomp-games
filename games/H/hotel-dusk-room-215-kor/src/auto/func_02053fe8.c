#include "m2c.h"

s32 func_020dbd5c(); /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_02054044;
extern M2C_UNK func_02054048;

void func_02053fe8(void *arg0, s32 arg1) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_02054048);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = func_020dbd5c(arg1, 8, 8, &func_02054044, &func_02054048);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
