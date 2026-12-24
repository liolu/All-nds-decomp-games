#include "m2c.h"

extern M2C_UNK data_021053d0;
extern M2C_UNK data_02105bd0;

void func_0206852c(void) {
    M2C_FIELD(&data_02105bd0, s16 *, 0xE2) = 0xC8;
    M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x8D0), u16 *, 4) =
        (u16) (M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x8D0), u16 *, 4) | 0x4000);
}
