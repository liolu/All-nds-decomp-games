#include "m2c.h"

extern M2C_UNK data_ov005_0215bb88;

void func_ov005_02159694(void) {
    if (M2C_FIELD(&data_ov005_0215bb88, void **, 8) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_ov005_0215bb88, void **, 8), s8 *, 0x10) = 1;
    }
}
