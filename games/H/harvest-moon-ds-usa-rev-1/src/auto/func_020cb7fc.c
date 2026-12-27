#include "engine.h"
#include "m2c.h"

void func_0213d948(M2C_UNK, M2C_UNK);

extern M2C_UNK data_021d1328;

void func_020cb7fc(void) {
    if ((u32) (M2C_FIELD(&data_021d1328, s32 *, 0x14) + 1) <= 1U) {
        return;
    }
    func_0213d948(M2C_FIELD(&data_021d1328, s32 *, 0x18), M2C_FIELD(&data_021d1328, s32 *, 0x14));
}
