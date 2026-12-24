#include "m2c.h"

extern M2C_UNK data_02245374;

void func_0208d4c0(void) {
    M2C_FIELD(&data_02245374, s8 *, 0x60) = 0;
    if (M2C_FIELD(&data_02245374, void **, 0x54) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_02245374, void **, 0x54), u16 *, 0x10) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_02245374, void **, 0x54), u16 *, 0x10) & ~0x4000);
    }
}
