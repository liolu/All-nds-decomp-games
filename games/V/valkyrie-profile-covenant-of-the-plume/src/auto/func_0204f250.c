#include "m2c.h"

extern void **data_020b8b90;

void func_0204f250(void) {
    if (data_020b8b90 == NULL) {
        return;
    }
    M2C_FIELD(*data_020b8b90, M2C_UNK(**)(), 0x28)(data_020b8b90);
    data_020b8b90 = NULL;
}
