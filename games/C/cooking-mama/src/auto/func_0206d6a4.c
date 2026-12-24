/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
extern s16 data_0207c53c[];
extern M2C_UNK func_0206d60c;

void func_0206d6a4(void) {
    s32 temp_ip;
    void *temp_r0;
    void *temp_r2;

    temp_r0 = (void *) func_0202f368();
    if ((M2C_FIELD(temp_r0, s32 *, 0x2C) == 1) && (M2C_FIELD(temp_r0, s32 *, 0x24) == 8)) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x24)                          = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) + 1);
    temp_ip                                                  = M2C_FIELD(temp_r0, s32 *, 0x24) << 0xE;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0xE) = (s16) data_0207c53c[((((s32) temp_ip / 16) >> 4)) * 2];
    temp_r2                                                  = M2C_FIELD(temp_r0, void **, 0x1C);
    M2C_FIELD(temp_r2, u16 *, 0xC)                           = (u16) M2C_FIELD(temp_r2, u16 *, 0xE);
    if (M2C_FIELD(temp_r0, s32 *, 0x24) == 0x10) {
        M2C_FIELD(temp_r0, s32 *, 0x24)   = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0206d60c;
    }
}
