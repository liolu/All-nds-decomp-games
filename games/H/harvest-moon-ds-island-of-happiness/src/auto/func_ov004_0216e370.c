#include "m2c.h"

extern M2C_UNK data_ov004_0216f404;

void func_ov004_0216e370(void) {
    if (M2C_FIELD(&data_ov004_0216f404, void **, 8) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_ov004_0216f404, void **, 8), s8 *, 0x10) = 1;
    }
}
