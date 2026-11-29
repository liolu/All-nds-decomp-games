#include "m2c.h"

M2C_UNK func_02009b6c(M2C_UNK *);

extern M2C_UNK data_0203a394;

extern M2C_UNK data_02038588;

extern M2C_UNK data_0203858a;

void func_02009b24(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02009b6c(&data_0203a394);
}
