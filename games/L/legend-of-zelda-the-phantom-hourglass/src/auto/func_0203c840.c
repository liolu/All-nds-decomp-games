#include "m2c.h"

M2C_UNK func_02038b1c();                         /* extern */
M2C_UNK func_0204f754(); /* extern */
extern M2C_UNK func_0203c83c;

s32 func_0203c840(s32 arg0) {
    func_0204f754(arg0 + 0x180, 4, 0x10, &func_0203c83c);
    func_02038b1c(arg0);
    return arg0;
}
