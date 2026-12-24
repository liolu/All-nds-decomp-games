/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
extern M2C_UNK data_0210cf34;

void func_0203a624(void) {
    void *temp_r0;
    void *temp_r2;
    void *temp_r3;

    temp_r0                      = (void *) func_0202f368();
    temp_r3                      = *((s8 **) ((s8 *) &data_0210cf34 + (M2C_FIELD(temp_r0, s16 *, 0x26) * 4)));
    M2C_FIELD(temp_r3, u16 *, 8) = (s16) (M2C_FIELD(temp_r3, s16 *, 8) + M2C_FIELD(temp_r0, s16 *, 0x24));
    temp_r2                      = *((s8 **) ((s8 *) &data_0210cf34 + (M2C_FIELD(temp_r0, s16 *, 0x26) * 4)));
    if ((s32) M2C_FIELD(temp_r2, s16 *, 8) >= 0xC0) {
        M2C_FIELD(temp_r2, s16 *, 8)    = 0xFA;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    }
}
