#include "m2c.h"

s32 func_020979a0();
s32 func_0206513c();
extern void *data_020ee394;
extern M2C_UNK data_02240124;
extern M2C_UNK data_02240126;

void func_0206e10c(void) {
    s32 temp_r2;
    u16 temp_r4;

    temp_r4 = M2C_FIELD(data_020ee394, u8 *, 0x17) + (M2C_FIELD(data_020ee394, u8 *, 0x14) * 5);
    if (func_020979a0((s32) (u8) temp_r4) != 0) {
        temp_r2                            = temp_r4 * 0x10;
        M2C_FIELD(data_020ee394, s16 *, 4) = (s16) func_0206513c((s32) * (u16 *) ((s8 *) &data_02240124 + temp_r2),
                                                                 (s32) * (u16 *) ((s8 *) &data_02240126 + temp_r2));
        return;
    }
    M2C_FIELD(data_020ee394, u16 *, 4) = 0xFFFF;
}
