/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern M2C_UNK data_0207c53c;

void func_0206b3b8(void) {
    s32 temp_ip;
    s32 temp_r3;
    s32 temp_lr;
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    if (M2C_FIELD(temp_r0, s32 *, 0x34) == 0) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0x1A) = 0x10;
    }
    M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x34) + 1);
    temp_ip                         = M2C_FIELD(temp_r0, s32 *, 0x34);
    temp_lr                         = temp_ip << 0xE;
    temp_r3                         = *(s16 *) ((s8 *) &data_0207c53c + (((s32) (temp_lr / 30) >> 4) * 4)) * 0x58;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6) = (s16) ((((s32) temp_r3 / 4096)) - 0x18);
    if (M2C_FIELD(temp_r0, s32 *, 0x34) != 0x1E) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x34)                           = 0;
    M2C_FIELD(temp_r0, s32 *, 0x28)                           = 2;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 0x1A) = 0x1F;
}
