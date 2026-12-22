#include "m2c.h"

extern M2C_UNK data_020a85b8;

void func_02038e74(void) {
    if (M2C_FIELD(&data_020a85b8, void **, 8) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_020a85b8, void **, 8), s8 *, 0x3E5) = 1;
    }
}
