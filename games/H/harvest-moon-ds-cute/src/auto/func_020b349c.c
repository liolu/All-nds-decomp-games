#include "engine.h"
#include "m2c.h"

void func_021272ac(M2C_UNK, M2C_UNK);

extern M2C_UNK data_021d52b4;

void func_020b349c(void) {
    if ((u32) (M2C_FIELD(&data_021d52b4, s32 *, 0x14) + 1) <= 1U) {
        return;
    }
    func_021272ac(M2C_FIELD(&data_021d52b4, s32 *, 0x18), M2C_FIELD(&data_021d52b4, s32 *, 0x14));
}
