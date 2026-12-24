/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0200e64c();
extern M2C_UNK data_020c62c0;
extern M2C_UNK data_020c63c0;

void func_02016e8c(void) {
    M2C_FIELD(&data_020c62c0, M2C_UNK **, 0) = &data_020c63c0;
    M2C_FIELD(&data_020c62c0, s16 *, 4)      = 1;
    M2C_FIELD(&data_020c62c0, s16 *, 6)      = (s16) func_0200e64c();
    M2C_FIELD(&data_020c62c0, u8 *, 8)       = 0xFF;
    M2C_FIELD(&data_020c62c0, u8 *, 9)       = 0xFF;
    M2C_FIELD(&data_020c62c0, u8 *, 0xA)     = 0xFF;
    M2C_FIELD(&data_020c62c0, u8 *, 0xB)     = 0xFF;
    M2C_FIELD(&data_020c62c0, u8 *, 0xC)     = 0xFF;
    M2C_FIELD(&data_020c62c0, u8 *, 0xD)     = 0xFF;
}
