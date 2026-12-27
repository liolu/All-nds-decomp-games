#include "engine.h"
#include "m2c.h"

void func_0212fd48(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0212ffbc(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_022c7788;
extern M2C_UNK data_022c81dc;
extern M2C_UNK data_022c81f4;

void func_02131dec(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_r2;

    func_0212ffbc((s32) &data_022c7788, arg0, arg2);
    temp_r2 = M2C_FIELD(arg1, u16 *, 0x18);
    if (arg2 != 0) {
        func_0212fd48((s32) &data_022c81dc, arg0, (s32) temp_r2);
        return;
    }
    func_0212fd48((s32) &data_022c81f4, arg0, (s32) temp_r2);
}
