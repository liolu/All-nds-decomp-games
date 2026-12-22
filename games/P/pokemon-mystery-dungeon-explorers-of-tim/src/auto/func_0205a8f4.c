#include "m2c.h"

extern s32 data_020a92b4;
extern M2C_UNK data_020a9380;

s32 func_0205a8f4(void) {
    return data_020a92b4 + (M2C_FIELD((M2C_FIELD(&data_020a9380, void **, 0x10) +
                                       (M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s32 *, 8) * 2)),
                                      s16 *, 0xC) *
                            0xB0);
}
