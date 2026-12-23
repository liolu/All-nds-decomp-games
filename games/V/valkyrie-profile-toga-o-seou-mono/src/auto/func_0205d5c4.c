#include "m2c.h"

extern void **data_020b8ba4;

void func_0205d5c4(void) {
    if (data_020b8ba4 == NULL) {
        return;
    }
    if (data_020b8ba4 != NULL) {
        M2C_FIELD(*data_020b8ba4, M2C_UNK(**)(), 4)(data_020b8ba4);
    }
    data_020b8ba4 = NULL;
}
