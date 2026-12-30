#include "m2c.h"

M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK func_0204c2c8;
extern M2C_UNK func_0204c2d4;

void *func_0204c2d8(void *arg0) {
    func_020ddb68(arg0, 0x10, 0x4A, &func_0204c2c8, &func_0204c2d4);
    M2C_FIELD(arg0, s16 *, 0x4A0) = 0;
    return arg0;
}
