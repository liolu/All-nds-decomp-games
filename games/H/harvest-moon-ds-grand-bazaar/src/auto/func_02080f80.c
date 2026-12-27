#include "m2c.h"

extern M2C_UNK data_02157d60;

void func_02080f80(u32 arg0) {
    if ((u32) M2C_FIELD(&data_02157d60, u16 *, 0x6E) >= 0xEA60U) {
        M2C_FIELD(&data_02157d60, u16 *, 0x6E) = 0xEA60U;
        return;
    }
    M2C_FIELD(&data_02157d60, u16 *, 0x6E) =
        (u16) ((((s32) (arg0 + (arg0 >> 0x1F)) >> 1) * 0xA) + M2C_FIELD(&data_02157d60, u16 *, 0x6E));
}
