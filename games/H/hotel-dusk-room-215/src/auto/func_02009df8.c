#include "m2c.h"

M2C_UNK func_02009d88();             /* extern */

void func_02009df8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x150) = arg1;
    if (!(arg1 & 0xFF)) {
        return;
    }
    func_02009d88(arg0, 0);
}
