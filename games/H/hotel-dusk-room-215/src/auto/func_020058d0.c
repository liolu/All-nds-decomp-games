#include "m2c.h"

M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_020054b0;

s32 func_020058d0(s32 arg0) {
    func_020dbb00(arg0 + 0x20, 6, 8, &func_020054b0);
    func_020dbb00(arg0, 4, 8, &func_020054b0);
    return arg0;
}
