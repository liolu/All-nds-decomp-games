#include "engine.h"
#include "m2c.h"

void func_02141d74(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02141dd4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021436e0(M2C_UNK, M2C_UNK);

void func_02023c2c(s32 arg0) {
    s32 temp_r0;

    func_021436e0(arg0 + 0x28, 0x1680);
    temp_r0 = arg0 + 0x28;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x1D94) != 0) {
        func_02141d74(temp_r0, 0x2980, 0x1680);
        return;
    }
    func_02141dd4(temp_r0, 0x2980, 0x1680);
}
