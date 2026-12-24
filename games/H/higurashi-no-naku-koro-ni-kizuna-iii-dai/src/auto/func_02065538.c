#include "m2c.h"

extern M2C_UNK data_021053d0;
extern M2C_UNK data_0223f7a4;

void func_02065538(void) {
    M2C_FIELD(&data_021053d0, s8 *, 0x7AA) = 0;
    M2C_FIELD(&data_021053d0, u8 *, 0x781) = (u8) M2C_FIELD(&data_021053d0, u8 *, 0x783);
    if (M2C_FIELD(&data_021053d0, u8 *, 0x7AC) == 0) {
        M2C_FIELD(&data_0223f7a4, s16 *, 6)    = -0x64;
        M2C_FIELD(&data_0223f7a4, s16 *, 0x14) = 0x38;
        M2C_FIELD(&data_0223f7a4, s16 *, 0x1E) = 0x124;
        M2C_FIELD(&data_0223f7a4, s16 *, 0x12) = 0x88;
        return;
    }
    M2C_FIELD(&data_0223f7a4, s16 *, 6)    = 0x124;
    M2C_FIELD(&data_0223f7a4, s16 *, 0x14) = 0x88;
    M2C_FIELD(&data_0223f7a4, s16 *, 0x1E) = -0x64;
    M2C_FIELD(&data_0223f7a4, s16 *, 0x12) = 0x38;
}
