#include "m2c.h"

M2C_UNK func_02028e64();        /* extern */
extern M2C_UNK data_021059d4;
extern M2C_UNK data_021059dc;
extern M2C_UNK data_02105b94;

M2C_UNK *func_0202906c(void) {
    if (!(M2C_FIELD(&data_021059d4, s32 *, 0xFC) & 0x10)) {
        func_02028e64(&data_021059dc, &data_02105b94);
        M2C_FIELD(&data_021059d4, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_021059d4, s32 *, 0xFC) | 0x10);
    }
    return &data_02105b94;
}
