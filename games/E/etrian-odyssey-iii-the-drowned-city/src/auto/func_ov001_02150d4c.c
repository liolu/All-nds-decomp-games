/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
void *func_0204a6e8();                              /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
void *func_ov001_0214fc58();                     /* extern */
void *func_ov001_02154128();                     /* extern */
extern M2C_UNK func_ov001_0215115c;

void *func_ov001_02150d4c(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r4;
    void *temp_r6;

    temp_r6                              = func_0204a6e8();
    temp_r0                              = func_02035bb0(0x2014, 0x84);
    M2C_FIELD(temp_r0, s32 *, 0x70)      = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov001_0215115c;
    M2C_FIELD(temp_r0, s32 *, 0x30)      = 0x2014;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(0xD);
    temp_r4                              = func_02036060(temp_r0);
    if (arg0 != NULL) {
        temp_r0_2                       = func_02036060(M2C_FIELD(arg0, void **, 0x604));
        M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x10);
        M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x18);
        M2C_FIELD(temp_r4, u8 *, 0x80)  = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x80);
        M2C_FIELD(temp_r4, u8 *, 0x81)  = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x81);
        M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x14);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) M2C_FIELD(func_ov001_0214fc58(M2C_FIELD(arg0, s16 *, 0x1A)), s16 *, 0xE);
        M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) M2C_FIELD(func_ov001_0214fc58(M2C_FIELD(arg0, s16 *, 0x1A)), s16 *, 0x10);
        M2C_FIELD(temp_r4, s32 *, 0x58) = 0xD;
        M2C_FIELD(temp_r4, s32 *, 0x5C) = func_ov000_01ff9b94(0xD);
        M2C_FIELD(temp_r4, s8 *, 0x82)  = 0x1F;
        temp_r0_3                       = func_ov001_02154128(M2C_FIELD(temp_r6, s16 *, 0x1E66));
        M2C_FIELD(temp_r4, s16 *, 0x60) = (s16) M2C_FIELD(temp_r0_3, s16 *, 4);
        M2C_FIELD(temp_r4, s16 *, 0x62) = (s16) M2C_FIELD(temp_r0_3, s16 *, 6);
        M2C_FIELD(temp_r4, s16 *, 0x64) = (s16) M2C_FIELD(temp_r0_3, s16 *, 8);
    }
    return temp_r0;
}
