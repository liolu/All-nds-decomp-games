/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
M2C_UNK func_02036278();   /* extern */
s32 func_0204a6d8();                                /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_ov001_02152b24;

void func_ov001_02151758(void *arg0, s32 arg1, s8 arg2) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x604) == 0) {
        return;
    }
    temp_r0                              = func_02035bb0(0x200B, 0x1C);
    M2C_FIELD(temp_r0, s32 *, 0x70)      = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_ov001_02152b24;
    M2C_FIELD(temp_r0, s32 *, 0x30)      = 0x200B;
    M2C_FIELD(temp_r0, s32 *, 0x8C)      = func_ov000_01ff9b94(0x20);
    temp_r0_2                            = func_02036060(temp_r0);
    M2C_FIELD(temp_r0_2, u8 *, 4)        = (u8) M2C_FIELD(arg0, u8 *, 0x620);
    M2C_FIELD(temp_r0_2, u8 *, 5)        = (u8) M2C_FIELD(arg0, u8 *, 0x621);
    M2C_FIELD(temp_r0_2, s16 *, 2)       = 0;
    M2C_FIELD(temp_r0_2, s8 *, 7)        = arg2;
    M2C_FIELD(temp_r0_2, s32 *, 0x10)    = arg1;
    temp_r4                              = func_0201b55c();
    func_02036278(temp_r4, temp_r0, 6, func_0204a6d8());
}
