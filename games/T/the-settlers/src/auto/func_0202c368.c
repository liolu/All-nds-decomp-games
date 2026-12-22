#include "m2c.h"

M2C_UNK func_02004d8c();    /* extern */

void func_0202c368(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    func_02004d8c(arg0 + 0x20, 0, 0x960);
}
