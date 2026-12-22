#include "m2c.h"

M2C_UNK func_020c8d74();                            /* extern */

void func_020091fc(void *arg0) {
    func_020c8d74();
    M2C_FIELD(arg0, u8 *, 0x9C) = (u8) (M2C_FIELD(arg0, u8 *, 0x9C) | 4);
}
