/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02001dac();            /* extern */
void *func_02006264();                              /* extern */
void *func_020124d4();                              /* extern */
extern M2C_UNK func_0201869c;
extern M2C_UNK func_0201871c;

void *func_020187bc(void) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = func_020124d4();
    temp_r0 = func_02006264();
    func_02001dac(temp_r0, M2C_FIELD(temp_r5, s16 *, 4) << 0x10, M2C_FIELD(temp_r5, s16 *, 6) << 0x10);
    M2C_FIELD(temp_r0, s16 *, 8)     = (s16) M2C_FIELD(temp_r5, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0xC)   = 0x20004;
    M2C_FIELD(temp_r0, u8 *, 0x12)   = (u8) M2C_FIELD(temp_r5, u8 *, 0x12);
    M2C_FIELD(temp_r0, s16 *, 0x146) = (s16) M2C_FIELD(temp_r5, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0x120) = (s32) (M2C_FIELD(temp_r5, s16 *, 8) << 0x10);
    M2C_FIELD(temp_r0, s32 *, 0x124) = (s32) (M2C_FIELD(temp_r5, s16 *, 0xA) << 0x10);
    M2C_FIELD(temp_r0, s32 *, 0x12C) = (s32) (M2C_FIELD(temp_r5, s16 *, 0xC) << 0x10);
    M2C_FIELD(temp_r0, s32 *, 0x130) = (s32) (M2C_FIELD(temp_r5, s16 *, 0xE) << 0x10);
    func_02000e20(temp_r0, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x84) = &func_0201869c;
    M2C_FIELD(temp_r0, s8 *, 0x6C)       = (s8) (0 - M2C_FIELD(temp_r5, s8 *, 0x10));
    M2C_FIELD(temp_r0, s8 *, 0x6E)       = (s8) (0 - M2C_FIELD(temp_r5, s8 *, 0x11));
    M2C_FIELD(temp_r0, s8 *, 0x6D)       = (s8) M2C_FIELD(temp_r5, s8 *, 0x10);
    M2C_FIELD(temp_r0, s8 *, 0x6F)       = (s8) M2C_FIELD(temp_r5, s8 *, 0x11);
    M2C_FIELD(temp_r0, s8 *, 0x70)       = 1;
    M2C_FIELD(temp_r0, s8 *, 0x6B)       = 1;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_0201871c;
    return temp_r0;
}
