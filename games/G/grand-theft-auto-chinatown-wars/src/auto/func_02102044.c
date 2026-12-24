/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2244;

void func_02102044(void) {
    if (M2C_FIELD(&data_021f2244, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 4)    = 0;
        M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0x30) = 0;
    }
}
