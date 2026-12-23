#include "m2c.h"

extern void **data_020be0f8;

void func_02079a88(void) {
    if (data_020be0f8 == NULL) {
        return;
    }
    if (data_020be0f8 != NULL) {
        M2C_FIELD(*data_020be0f8, M2C_UNK(**)(), 4)(data_020be0f8);
    }
    data_020be0f8 = NULL;
}
