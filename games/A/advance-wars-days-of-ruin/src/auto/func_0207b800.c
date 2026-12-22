#include "m2c.h"

extern M2C_UNK data_02144d60;
extern M2C_UNK data_02144d64;
extern M2C_UNK data_02144dc8;
extern M2C_UNK data_02144f98;
extern void *data_027e0058;

void func_0207b800(void) {
    M2C_FIELD(data_027e0058, M2C_UNK **, 0)   = &data_02144f98;
    M2C_FIELD(data_027e0058, M2C_UNK **, 4)   = &data_02144d64;
    M2C_FIELD(data_027e0058, M2C_UNK **, 8)   = &data_02144d60;
    M2C_FIELD(data_027e0058, M2C_UNK **, 0xC) = &data_02144dc8;
}
