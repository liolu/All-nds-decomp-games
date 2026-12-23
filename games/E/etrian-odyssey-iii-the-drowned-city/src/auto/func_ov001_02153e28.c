/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02036278();      /* extern */
void *func_02049fb4();                              /* extern */
s32 func_0204a6d8();                                /* extern */
void *func_0204a6e8();                              /* extern */
s32 func_02062d44();                                /* extern */
M2C_UNK func_ov001_02153f04();                      /* extern */
s32 func_ov001_02154ab0();                          /* extern */

s32 func_ov001_02153e28(void) {
    s32 temp_r4_2;
    s32 temp_r5;
    void *temp_r4;

    temp_r4                           = func_0204a6e8();
    M2C_FIELD(temp_r4, s16 *, 0x1E64) = (s16) M2C_FIELD(func_02049fb4(), u8 *, 2);
    M2C_FIELD(temp_r4, s16 *, 0x1E6C) = (s16) M2C_FIELD(temp_r4, s16 *, 0x1E64);
    M2C_FIELD(temp_r4, s16 *, 0x1E6E) = (s16) M2C_FIELD(temp_r4, s16 *, 0x1E64);
    if (func_02062d44() == 3) {
        M2C_FIELD(temp_r4, s16 *, 0x1E66) = 1;
        M2C_FIELD(temp_r4, s8 *, 0x1E70)  = 1;
        M2C_FIELD(temp_r4, s8 *, 0x1E72)  = 0;
        M2C_FIELD(temp_r4, s8 *, 0x1E73)  = 0x1F;
    } else {
        M2C_FIELD(temp_r4, s16 *, 0x1E66) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x1E70)  = 0;
        M2C_FIELD(temp_r4, s8 *, 0x1E72)  = 0x1F;
        M2C_FIELD(temp_r4, s8 *, 0x1E73)  = 0;
    }
    func_ov001_02153f04();
    M2C_FIELD(temp_r4, s8 *, 0x1E71)  = 1;
    M2C_FIELD(temp_r4, s32 *, 0x1E90) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1E94) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1E98) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1E9C) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x1E8E) = 1;
    M2C_FIELD(temp_r4, s32 *, 0x1E9C) = 0;
    temp_r5                           = func_ov001_02154ab0();
    temp_r4_2                         = func_0201b55c();
    func_02036278(temp_r4_2, temp_r5, 6, func_0204a6d8());
    return 1;
}
