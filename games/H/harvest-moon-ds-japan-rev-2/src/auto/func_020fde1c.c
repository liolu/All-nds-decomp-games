/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_0218e5a8;

void func_020fde1c(void *arg0, s32 arg1) {
    void *temp_r1;
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
    M2C_FIELD(arg0, s8 *, 0x70)  = 1;
    M2C_FIELD(arg0, u8 *, 0x71)  = (u8) (M2C_FIELD(arg0, u8 *, 0x71) & ~0xF);
    M2C_FIELD(arg0, s8 *, 0x74)  = 0;
    M2C_FIELD(arg0, s8 *, 0x75)  = 0;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0x55;
    M2C_FIELD(arg0, u8 *, 9)     = 0U;
    M2C_FIELD(arg0, u8 *, 8)     = (u8) M2C_FIELD(arg0, u8 *, 9);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), void **, 0) =
        (void *) *((M2C_UNK *) ((s8 *) &data_0218e5a8 + (M2C_FIELD(arg0, s32 *, 4) * 4)));
    temp_r2 = M2C_FIELD(arg0, void **, 0x84);
    temp_r1 = M2C_FIELD(temp_r2, void **, 0);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r2, s8 *, 0xB)                        = (s8) M2C_FIELD(temp_r1, s32 *, 8);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s8 *, 0xA) = 0;
    }
}
