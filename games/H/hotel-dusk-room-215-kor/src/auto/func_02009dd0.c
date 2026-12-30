#include "m2c.h"

M2C_UNK func_02009d60();             /* extern */

void func_02009dd0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x154) = arg1;
    if (!(arg1 & 0xFF)) {
        return;
    }
    func_02009d60(arg0, 0);
}
