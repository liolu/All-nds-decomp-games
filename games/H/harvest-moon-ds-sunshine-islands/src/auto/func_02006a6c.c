#include "m2c.h"

M2C_UNK func_02006a14();                            /* extern */
extern M2C_UNK data_020c8d38;
extern M2C_UNK data_020c8e68;

M2C_UNK *func_02006a6c(void) {
    if (!(M2C_FIELD(&data_020c8d38, s32 *, 0xFC) & 0x80)) {
        func_02006a14();
        M2C_FIELD(&data_020c8d38, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020c8d38, s32 *, 0xFC) | 0x80);
    }
    return &data_020c8e68;
}
