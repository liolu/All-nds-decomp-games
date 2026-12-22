/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02001dac();            /* extern */
void *func_02006264();                              /* extern */
void *func_020124d4();                              /* extern */
extern M2C_UNK func_020405b4;
extern M2C_UNK func_02040624;

void *func_02040874(void) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = func_020124d4();
    temp_r0 = func_02006264();
    func_02001dac(temp_r0, M2C_FIELD(temp_r5, s16 *, 4) << 0x10, M2C_FIELD(temp_r5, s16 *, 6) << 0x10);
    M2C_FIELD(temp_r0, s16 *, 8)     = (s16) M2C_FIELD(temp_r5, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0xC)   = 0xC;
    M2C_FIELD(temp_r0, s16 *, 0x146) = (s16) M2C_FIELD(temp_r5, u8 *, 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r5, u16 *, 0xA) * 0x1E);
    func_02000e20(temp_r0, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x84) = &func_020405b4;
    M2C_FIELD(temp_r0, s8 *, 0x6C)       = (s8) (0 - M2C_FIELD(temp_r5, s8 *, 8));
    M2C_FIELD(temp_r0, s8 *, 0x6E)       = (s8) (0 - M2C_FIELD(temp_r5, s8 *, 9));
    M2C_FIELD(temp_r0, s8 *, 0x6D)       = (s8) M2C_FIELD(temp_r5, s8 *, 8);
    M2C_FIELD(temp_r0, s8 *, 0x6F)       = (s8) M2C_FIELD(temp_r5, s8 *, 9);
    M2C_FIELD(temp_r0, s8 *, 0x70)       = 1;
    M2C_FIELD(temp_r0, s8 *, 0x6B)       = 1;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_02040624;
    return temp_r0;
}
