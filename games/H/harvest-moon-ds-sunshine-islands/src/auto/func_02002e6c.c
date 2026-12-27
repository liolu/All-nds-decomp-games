#include "m2c.h"

M2C_UNK func_02001a18();                            /* extern */
M2C_UNK func_02002c48();                      /* extern */

void func_02002e6c(void *arg0) {
    func_02001a18();
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    func_02002c48(arg0);
}
