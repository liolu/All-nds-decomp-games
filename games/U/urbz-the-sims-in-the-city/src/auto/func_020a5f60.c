/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001dac();            /* extern */
void *func_02006264();                              /* extern */
void *func_020124d4();                              /* extern */
extern M2C_UNK func_020a5d40;
extern M2C_UNK func_020a5d80;

void *func_020a5f60(void) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = func_020124d4();
    temp_r0 = func_02006264();
    func_02001dac(temp_r0, M2C_FIELD(temp_r5, s16 *, 4) << 0x10, M2C_FIELD(temp_r5, s16 *, 6) << 0x10);
    M2C_FIELD(temp_r0, s16 *, 0x120)     = (s16) M2C_FIELD(temp_r5, s16 *, 8);
    M2C_FIELD(temp_r0, s16 *, 0x122)     = (s16) M2C_FIELD(temp_r5, s16 *, 0xA);
    M2C_FIELD(temp_r0, u8 *, 0x127)      = (u8) M2C_FIELD(temp_r5, u8 *, 0x12);
    M2C_FIELD(temp_r0, s16 *, 8)         = (s16) M2C_FIELD(temp_r5, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0xC)       = 0x2040C;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_020a5d80;
    M2C_FIELD(temp_r0, s8 *, 0x104)      = 0;
    M2C_FIELD(temp_r0, s8 *, 0x124)      = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x84) = &func_020a5d40;
    M2C_FIELD(temp_r0, s8 *, 0x6C)       = (s8) (0 - M2C_FIELD(temp_r5, s8 *, 0xC));
    M2C_FIELD(temp_r0, s8 *, 0x6D)       = (s8) M2C_FIELD(temp_r5, s8 *, 0xC);
    M2C_FIELD(temp_r0, s8 *, 0x6E)       = (s8) (0 - M2C_FIELD(temp_r5, s8 *, 0xD));
    M2C_FIELD(temp_r0, s8 *, 0x6F)       = (s8) M2C_FIELD(temp_r5, s8 *, 0xD);
    M2C_FIELD(temp_r0, s8 *, 0x70)       = 1;
    M2C_FIELD(temp_r0, s8 *, 0x6B)       = 1;
    M2C_FIELD(temp_r0, u8 *, 0x125)      = (u8) M2C_FIELD(temp_r5, u8 *, 0xE);
    M2C_FIELD(temp_r0, u8 *, 0x126)      = (u8) M2C_FIELD(temp_r5, u8 *, 0xF);
    return temp_r0;
}
