/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2250;

s32 func_021027e0(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_021f2250, void **, 0xC) == NULL) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x34) = arg0;
    if (arg1 != 0) {
        M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x38) = arg1;
    }
    return 1;
}
