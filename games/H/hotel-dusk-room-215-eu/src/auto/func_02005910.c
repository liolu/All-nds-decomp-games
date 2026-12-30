#include "m2c.h"

M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK func_02005534;
extern M2C_UNK func_02005544;

s32 func_02005910(s32 arg0) {
    func_020ddb68(arg0, 4, 8, &func_02005534, &func_02005544);
    func_020ddb68(arg0 + 0x20, 6, 8, &func_02005534, &func_02005544);
    return arg0;
}
