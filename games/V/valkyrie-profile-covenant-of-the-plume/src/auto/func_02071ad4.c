#include "m2c.h"

extern void **data_020be0ac;

void func_02071ad4(void) {
    if (data_020be0ac == NULL) {
        return;
    }
    M2C_FIELD(*data_020be0ac, M2C_UNK(**)(), 4)(data_020be0ac);
}
