#include "engine.h"
#include "m2c.h"

void func_0213774c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021377ac(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02139098(M2C_UNK, M2C_UNK);

void func_0202483c(s32 arg0) {
    s32 temp_r0;

    func_02139098(arg0 + 0x2C, 0x1680);
    temp_r0 = arg0 + 0x2C;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x1D94) != 0) {
        func_0213774c(temp_r0, 0x2980, 0x1680);
        return;
    }
    func_021377ac(temp_r0, 0x2980, 0x1680);
}
