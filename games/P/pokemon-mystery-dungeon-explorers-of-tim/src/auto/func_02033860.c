#include "m2c.h"

M2C_UNK func_02028f2c();                     /* extern */
s32 func_0202f4ac();                                /* extern */
extern M2C_UNK data_020a8598;

void func_02033860(void) {
    if (func_0202f4ac() == 0) {
        return;
    }
    func_02028f2c(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x554),
                  M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s16 *, 0x6C0));
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s16 *, 0x986) = 0xA;
    M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 0x11;
}
