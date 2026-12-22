/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_02078db8;
extern M2C_UNK func_02078f74;

void *func_02078818(s8 arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                              = func_02035bb0(0x9008, 0x28);
    M2C_FIELD(temp_r0, s32 *, 0x70)      = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_02078db8;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_02078f74;
    M2C_FIELD(temp_r0, s32 *, 0x30)      = 0x9008;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(0x26);
    temp_r0_2                            = func_02036060(temp_r0);
    M2C_FIELD(temp_r0_2, s8 *, 2)        = 0;
    M2C_FIELD(temp_r0_2, s8 *, 3)        = arg0;
    M2C_FIELD(temp_r0_2, s32 *, 4)       = 0;
    M2C_FIELD(temp_r0_2, s32 *, 8)       = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xC)     = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x10)    = 0;
    M2C_FIELD(temp_r0_2, s16 *, 0x1C)    = 0;
    M2C_FIELD(temp_r0_2, s16 *, 0x1E)    = 0x1F;
    return temp_r0;
}
