#include "m2c.h"

M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK func_020054a0;
extern M2C_UNK func_020054b0;

s32 func_0200587c(s32 arg0) {
    func_020db9c0(arg0, 4, 8, &func_020054a0, &func_020054b0);
    func_020db9c0(arg0 + 0x20, 6, 8, &func_020054a0, &func_020054b0);
    return arg0;
}
