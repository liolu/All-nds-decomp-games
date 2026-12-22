#include "m2c.h"

extern M2C_UNK data_0213d38c;

void func_0203b3c4(void) {
    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), M2C_UNK(**)(M2C_UNK, u8, s32),
              0x2C)(0, M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), u8 *, 0x1D),
                    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0x30));
    M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 0) = 2;
}
