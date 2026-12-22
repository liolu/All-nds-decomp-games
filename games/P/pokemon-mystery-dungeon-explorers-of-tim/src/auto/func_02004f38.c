#include "m2c.h"

M2C_UNK func_02002a0c();                      /* extern */

void func_02004f38(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 0xB0) & 0x200)) {
        return;
    }
    func_02002a0c(arg0 + 4);
}
