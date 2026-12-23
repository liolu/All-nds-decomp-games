#include "m2c.h"

extern void **data_020b8bd0;

void func_020629d0(void) {
    if (data_020b8bd0 == NULL) {
        return;
    }
    M2C_FIELD(*data_020b8bd0, M2C_UNK(**)(), 0x28)(data_020b8bd0);
    data_020b8bd0 = NULL;
}
