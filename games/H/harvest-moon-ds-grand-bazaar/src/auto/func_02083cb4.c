#include "m2c.h"

M2C_UNK func_020c4120();          /* extern */
extern M2C_UNK data_0226e578;
extern M2C_UNK data_0226e57c;

void func_02083cb4(M2C_UNK arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(&data_0226e578, s32 *, 0) = 2;
    func_020c4120(arg0, &data_0226e57c);
    M2C_FIELD(&data_0226e578, s32 *, 0x24) = arg1;
    M2C_FIELD(&data_0226e578, s16 *, 0x28) = arg2;
    M2C_FIELD(&data_0226e578, s16 *, 0x2A) = 0;
}
