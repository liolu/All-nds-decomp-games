#include "m2c.h"

extern M2C_UNK data_0216b834;

void func_02086948(void) {
    if (M2C_FIELD(&data_0216b834, void **, 0xC) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_0216b834, void **, 0xC), s8 *, 0x10) = 1;
    }
}
