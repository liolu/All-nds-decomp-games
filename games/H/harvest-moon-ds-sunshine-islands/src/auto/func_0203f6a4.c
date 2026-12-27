#include "m2c.h"

extern M2C_UNK data_020ec6ac;

s32 func_0203f6a4(void) {
    if ((s32) (M2C_FIELD(M2C_FIELD(&data_020ec6ac, void **, 0x98), s32 *, 0x10) -
               M2C_FIELD(M2C_FIELD(&data_020ec6ac, void **, 0x98), s32 *, 0x14)) > 0) {
        return 1;
    }
    return 0;
}
