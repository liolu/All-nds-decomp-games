#include "m2c.h"

extern void **data_020be0f0;

void func_02077a70(void) {
    if (data_020be0f0 == NULL) {
        return;
    }
    if (data_020be0f0 != NULL) {
        M2C_FIELD(*data_020be0f0, M2C_UNK(**)(), 4)(data_020be0f0);
    }
    data_020be0f0 = NULL;
}
