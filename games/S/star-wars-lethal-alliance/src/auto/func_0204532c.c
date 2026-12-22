#include "m2c.h"

extern M2C_UNK data_020e5b00;

void func_0204532c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x80) == M2C_FIELD(&data_020e5b00, u8 *, 0)) {
        M2C_FIELD(&data_020e5b00, void **, 4) = arg0;
    }
}
