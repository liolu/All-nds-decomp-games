#include "engine.h"
#include "m2c.h"

void func_0212b32c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0212b38c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0212cb88(M2C_UNK, M2C_UNK);

void func_0201d904(s32 arg0) {
    s32 temp_r0;

    func_0212cb88(arg0 + 0x28, 0x1680);
    temp_r0 = arg0 + 0x28;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x1D94) != 0) {
        func_0212b32c(temp_r0, 0x2980, 0x1680);
        return;
    }
    func_0212b38c(temp_r0, 0x2980, 0x1680);
}
