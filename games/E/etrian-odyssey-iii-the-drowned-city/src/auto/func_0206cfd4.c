/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02062cec();                              /* extern */
void *func_0206c600();                              /* extern */
void *func_0206c9b8();                              /* extern */
M2C_UNK func_0206ce0c();                            /* extern */

void func_0206cfd4(void) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(func_0206c600(), s8 *, 0x6B)  = 0;
    M2C_FIELD(func_0206c600(), s8 *, 0x6A)  = 0;
    M2C_FIELD(func_0206c600(), s32 *, 0x60) = 0;
    M2C_FIELD(func_0206c9b8(), s32 *, 0x14) = 0;
    M2C_FIELD(func_0206c9b8(), s32 *, 0x18) = 0;
    M2C_FIELD(func_0206c9b8(), s32 *, 0x34) = 0;
    M2C_FIELD(func_0206c9b8(), s16 *, 0x20) = 0;
    M2C_FIELD(func_0206c9b8(), s8 *, 0x40)  = 0;
    M2C_FIELD(func_0206c9b8(), s16 *, 0x22) = 0;
    M2C_FIELD(func_0206c9b8(), s32 *, 0x28) = 0;
    M2C_FIELD(func_0206c9b8(), s32 *, 0x2C) = -1;
    M2C_FIELD(func_0206c9b8(), s32 *, 0x1C) = 0;
    M2C_FIELD(func_0206c9b8(), s32 *, 0x38) = 0;
    M2C_FIELD(func_0206c9b8(), s32 *, 0x30) = -1;
    M2C_FIELD(func_0206c9b8(), s32 *, 0x3C) = 0;
    temp_r4                                 = func_0206c600();
    M2C_FIELD(temp_r4, s16 *, 0x66)         = (s16) M2C_FIELD(func_0206c600(), s16 *, 0x64);
    M2C_FIELD(func_0206c600(), s16 *, 0x68) = 0;
    temp_r4_2                               = func_0206c600();
    M2C_FIELD(temp_r4_2, s32 *, 8)          = func_02062cec((s8) M2C_FIELD(func_0206c600(), s16 *, 0x64));
    func_0206ce0c();
    M2C_FIELD(func_0206c600(), s32 *, 4) = 0;
}
