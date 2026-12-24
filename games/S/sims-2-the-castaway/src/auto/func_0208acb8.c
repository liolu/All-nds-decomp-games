#include "m2c.h"

M2C_UNK func_0208ac04();                            /* extern */

void *func_0208acb8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x3C) & 1) {
        func_0208ac04(arg0);
    }
    return arg0 + 0x20;
}
