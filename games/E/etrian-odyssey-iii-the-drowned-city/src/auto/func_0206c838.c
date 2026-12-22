/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
void *func_02035bb0();                  /* extern */
M2C_UNK func_02036278();   /* extern */
s32 *func_0206c600();                               /* extern */
void *func_0206c9b8();                              /* extern */
M2C_UNK func_0206ce0c();                            /* extern */
extern M2C_UNK func_0206c8e4;

void func_0206c838(void) {
    s32 *temp_r4;
    void *temp_r0;
    void *temp_r7;

    temp_r4                              = func_0206c600();
    temp_r7                              = func_0206c9b8();
    temp_r0                              = func_02035bb0(0x6001, 0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_0206c8e4;
    func_02036278(func_0201b55c(), temp_r0, 2, *temp_r4);
    M2C_FIELD(temp_r7, void **, 0)  = temp_r0;
    M2C_FIELD(temp_r7, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r7, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r7, s32 *, 4)    = 0;
    M2C_FIELD(temp_r7, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r7, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r7, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r7, s16 *, 8)    = 0;
    M2C_FIELD(temp_r7, s16 *, 0xA)  = 0;
    M2C_FIELD(temp_r7, s16 *, 0xC)  = 0;
    M2C_FIELD(temp_r7, s16 *, 0xE)  = 0;
    M2C_FIELD(temp_r7, s16 *, 0x20) = 0;
    M2C_FIELD(temp_r7, s8 *, 0x40)  = 0;
    M2C_FIELD(temp_r7, s16 *, 0x22) = 0;
    M2C_FIELD(temp_r7, s16 *, 0x24) = 0;
    M2C_FIELD(temp_r7, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r7, s32 *, 0x2C) = -1;
    M2C_FIELD(temp_r7, s32 *, 0x30) = -1;
    M2C_FIELD(temp_r7, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r7, s32 *, 0x3C) = 0;
    func_0206ce0c();
}
