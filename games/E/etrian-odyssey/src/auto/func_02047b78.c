#include "m2c.h"

extern void *data_020f079c;

void func_02047b78(s8 arg0) {
    if (data_020f079c == NULL) {
        return;
    }
    if (M2C_FIELD(data_020f079c, s8 *, 9) != 0) {
        return;
    }
    M2C_FIELD(data_020f079c, s8 *, 9)   = 1;
    M2C_FIELD(data_020f079c, s8 *, 0xA) = arg0;
    M2C_FIELD(data_020f079c, s8 *, 8)   = 0;
}
