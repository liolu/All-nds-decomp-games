#include "m2c.h"

extern M2C_UNK data_0227e65c;

void func_020f8a54(void) {
    if (M2C_FIELD(&data_0227e65c, void **, 4) == NULL) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_0227e65c, void **, 4), s32 *, 4)    = 0;
    M2C_FIELD(M2C_FIELD(&data_0227e65c, void **, 4), s32 *, 0x30) = 0;
}
