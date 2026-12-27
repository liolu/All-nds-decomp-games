#include "m2c.h"

M2C_UNK func_0202d8dc(M2C_UNK, M2C_UNK, s32, s32, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_021865b0;

void func_0206a5e8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s8 temp_r2;
    s8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s8 *, 0xA);
    if (M2C_FIELD(arg0, s8 *, 0xB) != temp_r3) {
        func_0202d8dc(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 1,
                      (M2C_FIELD(arg0, s8 *, 6) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1,
                      &data_021865b0, (s32) temp_r3);
    }
    temp_r2 = M2C_FIELD(arg0, s8 *, 8);
    if (M2C_FIELD(arg0, s8 *, 9) != temp_r2) {
        func_0202d8dc(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 2,
                      (M2C_FIELD(arg0, s8 *, 6) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1,
                      &data_021865b0, (s32) temp_r2);
    }
    M2C_FIELD(arg0, s8 *, 0xB) = (s8) M2C_FIELD(arg0, s8 *, 0xA);
    M2C_FIELD(arg0, s8 *, 9)   = (s8) M2C_FIELD(arg0, s8 *, 8);
}
