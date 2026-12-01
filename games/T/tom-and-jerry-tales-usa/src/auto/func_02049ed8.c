#include "m2c.h"

M2C_UNK func_02047ae4(void *);
M2C_UNK func_02049f70(void *);
M2C_UNK func_020508b8(M2C_UNK *);
M2C_UNK func_0205093c(M2C_UNK *);
extern M2C_UNK data_021af510;
extern M2C_UNK data_021afb88;

void func_02049ed8(void *arg0) {
    func_020508b8(&data_021afb88);
    if (M2C_FIELD(&data_021af510, s32 *, 4) != 0) {
        func_020508b8(M2C_FIELD(&data_021af510, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_02047ae4(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x16C)(arg0);
    }
    func_02049f70(arg0);
    func_0205093c(&data_021afb88);
    if (M2C_FIELD(&data_021af510, s32 *, 4) == 0) {
        return;
    }
    func_0205093c(M2C_FIELD(&data_021af510, s32 *, 4) + 0x4C8);
}
