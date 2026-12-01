#include "m2c.h"

M2C_UNK func_02054710(void *, M2C_UNK);

s32 func_02054c84(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *);

s32 func_02055144(M2C_UNK, M2C_UNK *);

void func_02055164(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_02054710(arg0, 3);
}
