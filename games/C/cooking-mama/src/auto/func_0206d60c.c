/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern M2C_UNK data_0207c53c;

void func_0206d60c(void) {
    s32 temp_r3_2;
    s32 temp_ip;
    void *temp_r0;

    temp_r0                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) + 1);
    if (M2C_FIELD(temp_r0, s32 *, 0x24) == 0x1E) {
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    }
    temp_ip   = M2C_FIELD(temp_r0, s32 *, 0x24) << 0x10;
    temp_r3_2 = *(s16 *) ((s8 *) &data_0207c53c + (((((s32) (temp_ip / 30) >> 4) * 2) + 1) * 2)) << 0xA;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xE) = (u16) ((((s32) temp_r3_2 / 4096)) + 0xC00);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xE);
}
