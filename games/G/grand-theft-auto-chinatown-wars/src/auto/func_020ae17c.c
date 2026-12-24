/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;

void func_020ae17c(void) {
    M2C_FIELD(&data_021e263c, s32 *, 0x34) = 0;
    if ((M2C_FIELD(&data_021e1a3c, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0x9C) == 0x35)) {
        M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0xCC) = 0;
    }
    if (M2C_FIELD(&data_021e263c, s32 *, 0x30) != 0) {
        M2C_FIELD(&data_021e263c, s32 *, 0x30) = 1;
    }
}
