#include "m2c.h"

extern M2C_UNK data_02150ab0;

void func_0204d838(void) {
    if (M2C_FIELD(&data_02150ab0, void **, 0x14) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_02150ab0, void **, 0x14), s8 *, 0x10) = 1;
    }
}
