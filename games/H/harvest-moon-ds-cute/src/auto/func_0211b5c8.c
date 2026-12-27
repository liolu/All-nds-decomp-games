#include "engine.h"
#include "m2c.h"

void func_02118b54(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02118e00(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_022cb974;
extern M2C_UNK data_022cc3c8;
extern M2C_UNK data_022cc3e0;

void func_0211b5c8(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_r2;

    func_02118e00((s32) &data_022cb974, arg0, arg2);
    temp_r2 = M2C_FIELD(arg1, u16 *, 0x18);
    if (arg2 != 0) {
        func_02118b54((s32) &data_022cc3c8, arg0, (s32) temp_r2);
        return;
    }
    func_02118b54((s32) &data_022cc3e0, arg0, (s32) temp_r2);
}
