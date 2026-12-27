#include "m2c.h"

extern M2C_UNK data_ov008_021fd52c;

void func_ov008_021c081c(void) {
    if (M2C_FIELD(&data_ov008_021fd52c, void **, 4) == NULL) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd52c, void **, 4), s32 *, 4)    = 0;
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd52c, void **, 4), s32 *, 0x30) = 0;
}
