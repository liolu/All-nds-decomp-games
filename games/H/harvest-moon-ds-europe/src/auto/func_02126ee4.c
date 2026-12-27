#include "engine.h"
#include "m2c.h"

void func_02124d9c(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0212515c(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_022bcb88;
extern M2C_UNK data_022bd5dc;
extern M2C_UNK data_022bd5f4;

void func_02126ee4(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_r1;

    func_0212515c((s32) &data_022bcb88, arg0, arg2);
    temp_r1 = M2C_FIELD(arg1, u16 *, 0x18);
    if (arg2 != 0) {
        func_02124d9c((s32) &data_022bd5dc, (s32) temp_r1, 8);
        return;
    }
    func_02124d9c((s32) &data_022bd5f4, (s32) temp_r1, 8);
}
