#include "m2c.h"

M2C_UNK func_02014850();                            /* extern */

void func_020148cc(void *arg0) {
    func_02014850();
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 1);
}
