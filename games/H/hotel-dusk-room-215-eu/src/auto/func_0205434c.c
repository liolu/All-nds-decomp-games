#include "m2c.h"

s32 func_020ddab0(); /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_020543a8;
extern M2C_UNK func_020543ac;

void func_0205434c(void *arg0, s32 arg1) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_020543ac);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = func_020ddab0(arg1, 8, 8, &func_020543a8, &func_020543ac);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
