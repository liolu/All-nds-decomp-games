/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c44cc;

void func_02064854(void) {
    if (M2C_FIELD(&data_020c44cc, void **, 0xC) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s32 *, 0)   = 0;
        M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s8 *, 0x1E) = 0;
        M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s8 *, 0x1F) = 0;
    }
}
