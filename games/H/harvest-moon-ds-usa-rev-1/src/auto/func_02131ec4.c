#include "engine.h"
#include "m2c.h"

void func_0212fd7c(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0213013c(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_022c7788;
extern M2C_UNK data_022c81dc;
extern M2C_UNK data_022c81f4;

void func_02131ec4(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_r1;

    func_0213013c((s32) &data_022c7788, arg0, arg2);
    temp_r1 = M2C_FIELD(arg1, u16 *, 0x18);
    if (arg2 != 0) {
        func_0212fd7c((s32) &data_022c81dc, (s32) temp_r1, 8);
        return;
    }
    func_0212fd7c((s32) &data_022c81f4, (s32) temp_r1, 8);
}
