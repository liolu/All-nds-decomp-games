#include "m2c.h"

s32 func_020db908(); /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_020536fc;
extern M2C_UNK func_02053700;

void func_020536a0(void *arg0, s32 arg1) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_02053700);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = func_020db908(arg1, 8, 8, &func_020536fc, &func_02053700);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
