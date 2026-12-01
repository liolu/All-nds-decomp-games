#include "m2c.h"

M2C_UNK func_02046870(M2C_UNK *, void *);
M2C_UNK func_02046ebc(s32);
extern M2C_UNK data_021aee08;

void func_02047c10(void *arg0) {
    func_02046ebc(M2C_FIELD(arg0, s32 *, 0x40));
    func_02046870(&data_021aee08, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
