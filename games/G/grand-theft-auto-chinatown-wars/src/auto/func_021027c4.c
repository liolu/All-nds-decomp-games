/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2250;

s32 func_021027c4(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_021f2250, void **, 0xC) == NULL) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x44) = arg0;
    M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 0x48) = arg1;
    return 1;
}
