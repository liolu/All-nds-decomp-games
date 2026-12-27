#include "engine.h"
#include "m2c.h"

void func_02133320(M2C_UNK, M2C_UNK);

extern M2C_UNK data_021c6728;

void func_020c0920(void) {
    if ((u32) (M2C_FIELD(&data_021c6728, s32 *, 0x14) + 1) <= 1U) {
        return;
    }
    func_02133320(M2C_FIELD(&data_021c6728, s32 *, 0x18), M2C_FIELD(&data_021c6728, s32 *, 0x14));
}
