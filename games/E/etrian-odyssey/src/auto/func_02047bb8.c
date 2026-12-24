#include "m2c.h"

extern void *data_020f079c;

void func_02047bb8(void) {
    if (data_020f079c == NULL) {
        return;
    }
    if (M2C_FIELD(data_020f079c, s8 *, 9) != 2) {
        return;
    }
    M2C_FIELD(data_020f079c, s8 *, 9) = 3;
    M2C_FIELD(data_020f079c, s8 *, 8) = 0;
}
