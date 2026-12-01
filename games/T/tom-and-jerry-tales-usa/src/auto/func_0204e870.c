#include "engine.h"
#include "m2c.h"

void func_0204c774(M2C_UNK);
void func_02051d04(M2C_UNK);
extern s32 data_0206de48;
extern M2C_UNK data_021b03a0;

void func_0204e870(void) {
    if (data_0206de48 != -1) {
        func_02051d04(data_0206de48);
    }
    func_0204c774(M2C_FIELD(&data_021b03a0, s32 *, 0x14));
    M2C_FIELD(&data_021b03a0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021b03a0, s32 *, 0x10) = 0;
    M2C_FIELD(&data_021b03a0, s32 *, 0xC)  = 0;
}
