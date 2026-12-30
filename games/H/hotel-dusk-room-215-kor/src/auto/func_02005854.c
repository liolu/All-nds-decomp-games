#include "m2c.h"

M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK func_02005478;
extern M2C_UNK func_02005488;

s32 func_02005854(s32 arg0) {
    func_020dbe14(arg0, 4, 8, &func_02005478, &func_02005488);
    func_020dbe14(arg0 + 0x20, 6, 8, &func_02005478, &func_02005488);
    return arg0;
}
