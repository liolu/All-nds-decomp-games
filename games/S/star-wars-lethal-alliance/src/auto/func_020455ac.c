#include "m2c.h"

extern M2C_UNK data_020e5b08;

void func_020455ac(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x80) == M2C_FIELD(&data_020e5b08, u8 *, 0)) {
        M2C_FIELD(&data_020e5b08, void **, 4) = arg0;
    }
}
