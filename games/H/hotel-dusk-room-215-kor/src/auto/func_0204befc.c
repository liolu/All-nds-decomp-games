#include "m2c.h"

M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK func_0204beec;
extern M2C_UNK func_0204bef8;

void *func_0204befc(void *arg0) {
    func_020dbe14(arg0, 0x10, 0x4A, &func_0204beec, &func_0204bef8);
    M2C_FIELD(arg0, s16 *, 0x4A0) = 0;
    return arg0;
}
