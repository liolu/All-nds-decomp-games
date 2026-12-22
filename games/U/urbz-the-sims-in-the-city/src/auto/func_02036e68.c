/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000ec8();             /* extern */
M2C_UNK func_02001dac();            /* extern */
void *func_020062ec();                           /* extern */
void *func_020124d4();                              /* extern */
extern M2C_UNK func_02036d3c;

void *func_02036e68(void) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0_2 = func_020124d4();
    temp_r0   = func_020062ec(M2C_FIELD(temp_r0_2, s32 *, 0));
    if (temp_r0 != NULL) {
        func_02001dac(temp_r0, M2C_FIELD(temp_r0_2, s16 *, 4) << 0x10, M2C_FIELD(temp_r0_2, s16 *, 6) << 0x10);
        M2C_FIELD(temp_r0, s8 *, 0x105)      = 7;
        M2C_FIELD(temp_r0, s8 *, 0x104)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_02036d3c;
        M2C_FIELD(temp_r0, s8 *, 0x11C)      = (s8) (M2C_FIELD(temp_r0_2, u8 *, 8) - 1);
        M2C_FIELD(temp_r0, s8 *, 0x11D)      = (s8) (M2C_FIELD(temp_r0_2, u8 *, 9) - 1);
        M2C_FIELD(temp_r0, s8 *, 0x11E)      = (s8) (M2C_FIELD(temp_r0_2, s8 *, 0xA) - 1);
        M2C_FIELD(temp_r0, u8 *, 0x11F)      = (u8) M2C_FIELD(temp_r0_2, u8 *, 0xB);
        func_02000ec8(temp_r0, 8);
    }
    return temp_r0;
}
