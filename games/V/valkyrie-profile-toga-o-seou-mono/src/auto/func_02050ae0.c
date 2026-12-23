#include "m2c.h"

extern void **data_020b8b94;

void func_02050ae0(void) {
    if (data_020b8b94 == NULL) {
        return;
    }
    if (data_020b8b94 != NULL) {
        M2C_FIELD(*data_020b8b94, M2C_UNK(**)(), 4)(data_020b8b94);
    }
    data_020b8b94 = NULL;
}
