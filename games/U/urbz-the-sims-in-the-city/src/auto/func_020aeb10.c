/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001dac();            /* extern */
void *func_020062ec();                           /* extern */
void *func_020124d4();                              /* extern */
extern M2C_UNK func_020aeaa0;

void *func_020aeb10(void) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0_2 = func_020124d4();
    temp_r0   = func_020062ec(M2C_FIELD(temp_r0_2, s32 *, 0));
    func_02001dac(temp_r0, M2C_FIELD(temp_r0_2, s16 *, 4) << 0x10, M2C_FIELD(temp_r0_2, s16 *, 6) << 0x10);
    M2C_FIELD(temp_r0, s32 *, 0xC)   = 8;
    M2C_FIELD(temp_r0, s16 *, 0x11C) = (s16) M2C_FIELD(temp_r0_2, s16 *, 8);
    M2C_FIELD(temp_r0, s16 *, 0x11E) = (s16) M2C_FIELD(temp_r0_2, s16 *, 0xA);
    M2C_FIELD(temp_r0, u8 *, 0x120)  = (u8) M2C_FIELD(temp_r0_2, u8 *, 0xC);
    M2C_FIELD(temp_r0, u8 *, 0x121)  = (u8) M2C_FIELD(temp_r0_2, u8 *, 0xD);
    if (M2C_FIELD(temp_r0_2, u8 *, 0xE) == 1) {
        M2C_FIELD(temp_r0, s8 *, 0x104) = 4;
    } else {
        M2C_FIELD(temp_r0, s8 *, 0x104) = 0;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_020aeaa0;
    return temp_r0;
}
