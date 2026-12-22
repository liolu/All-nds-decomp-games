/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_02077de0;
extern M2C_UNK func_02077ee4;

void *func_0207770c(s8 arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                              = func_02035bb0(0x9004, 0x28);
    M2C_FIELD(temp_r0, s32 *, 0x70)      = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_02077de0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_02077ee4;
    M2C_FIELD(temp_r0, s32 *, 0x30)      = 0x9004;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(0x26);
    temp_r0_2                            = func_02036060(temp_r0);
    M2C_FIELD(temp_r0_2, s8 *, 2)        = 0;
    M2C_FIELD(temp_r0_2, s8 *, 3)        = arg0;
    M2C_FIELD(temp_r0_2, s32 *, 4)       = 0;
    M2C_FIELD(temp_r0_2, s32 *, 8)       = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xC)     = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x10)    = 0;
    M2C_FIELD(temp_r0_2, s16 *, 0x1C)    = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x20)    = 0;
    M2C_FIELD(temp_r0_2, s16 *, 0x1E)    = 0x1F;
    M2C_FIELD(temp_r0_2, s32 *, 0x14)    = 0x26;
    M2C_FIELD(temp_r0_2, s32 *, 0x18)    = (s32) M2C_FIELD(temp_r0, s32 *, 0x8C);
    return temp_r0;
}
