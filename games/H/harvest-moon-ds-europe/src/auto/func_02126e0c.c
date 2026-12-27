#include "engine.h"
#include "m2c.h"

void func_02124d68(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02124fdc(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_022bcb88;
extern M2C_UNK data_022bd5dc;
extern M2C_UNK data_022bd5f4;

void func_02126e0c(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_r2;

    func_02124fdc((s32) &data_022bcb88, arg0, arg2);
    temp_r2 = M2C_FIELD(arg1, u16 *, 0x18);
    if (arg2 != 0) {
        func_02124d68((s32) &data_022bd5dc, arg0, (s32) temp_r2);
        return;
    }
    func_02124d68((s32) &data_022bd5f4, arg0, (s32) temp_r2);
}
