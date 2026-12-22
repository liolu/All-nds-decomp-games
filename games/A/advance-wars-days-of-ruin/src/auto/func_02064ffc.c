#include "m2c.h"

M2C_UNK func_02064ed0();    /* extern */

void func_02064ffc(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    func_02064ed0(arg0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
}
