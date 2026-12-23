#include "m2c.h"

extern void **data_020b8ba0;

void func_0205c320(void) {
    if (data_020b8ba0 == NULL) {
        return;
    }
    if (data_020b8ba0 != NULL) {
        M2C_FIELD(*data_020b8ba0, M2C_UNK(**)(), 4)(data_020b8ba0);
    }
    data_020b8ba0 = NULL;
}
