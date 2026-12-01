#include "m2c.h"

M2C_UNK func_02030e1c(M2C_UNK, s32);
s32 OS_GetMaxFreeSize(M2C_UNK, s32);
extern M2C_UNK data_0206cf00;

void func_02030df0(M2C_UNK arg0) {
    func_02030e1c(arg0, OS_GetMaxFreeSize(4, M2C_FIELD(&data_0206cf00, s32 *, 4)));
}
