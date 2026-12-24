#include "m2c.h"

M2C_UNK func_0201fd64();                            /* extern */

void func_02032574(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) | 0x80);
    func_0201fd64();
}
