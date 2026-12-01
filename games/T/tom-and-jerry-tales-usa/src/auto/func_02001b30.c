#include "m2c.h"

M2C_UNK func_02001a54();
extern M2C_UNK data_0206e9c8;

void func_02001b30(void) {
    func_02001a54();
    M2C_FIELD(M2C_FIELD(&data_0206e9c8, void **, 0x10), s32 *, 0x28) = -0x1000;
}
