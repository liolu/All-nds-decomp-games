#include "m2c.h"

M2C_UNK func_020c2e4c();                            /* extern */
extern void *data_0227e340;

void func_020e854c(void) {
    if ((M2C_FIELD(data_0227e340, u16 *, 0) == 4) &&
        (M2C_FIELD(data_0227e340, u16 *, 2) == M2C_FIELD(data_0227e340, u16 *, 0xC))) {
        func_020c2e4c();
    }
}
