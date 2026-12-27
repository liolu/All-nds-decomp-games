#include "m2c.h"

M2C_UNK func_020a51dc();             /* extern */

void func_020a4eb4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xF) = arg1;
    func_020a51dc(arg0, 0xA);
}
