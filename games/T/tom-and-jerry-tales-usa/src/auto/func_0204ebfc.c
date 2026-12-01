#include "engine.h"
#include "m2c.h"

void func_0204caf8(M2C_UNK);
void func_02051d04(M2C_UNK);
extern s32 data_0206de48;
extern M2C_UNK data_021b03bc;

void func_0204ebfc(void) {
    if (data_0206de48 != -1) {
        func_02051d04(data_0206de48);
    }
    func_0204caf8(M2C_FIELD(&data_021b03bc, s32 *, 0xC));
    M2C_FIELD(&data_021b03bc, s32 *, 0xC) = 0;
    M2C_FIELD(&data_021b03bc, s32 *, 8)   = 0;
}
