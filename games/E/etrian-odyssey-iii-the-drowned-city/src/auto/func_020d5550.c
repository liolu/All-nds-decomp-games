/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
s32 func_0201d960();       /* extern */
void *func_02035bb0();                  /* extern */
void *func_02036060();                        /* extern */
M2C_UNK func_02036278(); /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK func_020d51a0;
extern M2C_UNK func_020d523c;
extern M2C_UNK func_020d5524;

void *func_020d5550(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0_2                              = func_02035bb0(0x11002, 0x28);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x74) = &func_020d51a0;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x78) = &func_020d5524;
    func_02036278(func_0201b55c(), temp_r0_2, 2, NULL);
    temp_r0                                = func_02036060(temp_r0_2);
    M2C_FIELD(temp_r0, void **, 0)         = temp_r0_2;
    M2C_FIELD(temp_r0, s32 *, 8)           = 3;
    M2C_FIELD(temp_r0, s32 *, 0xC)         = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10)        = 0x32;
    M2C_FIELD(temp_r0, s32 *, 4)           = 0;
    temp_r0_3                              = func_02035bb0(0x11003, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74) = &func_020d523c;
    M2C_FIELD(temp_r0_3, s32 *, 0x8C)      = func_ov000_01ff9b94(0x29);
    func_02036278(func_0201b55c(), temp_r0_3, 6, M2C_FIELD(temp_r0, void **, 0));
    M2C_FIELD(temp_r0, s32 *, 0x14) = func_0201d960(4, 1, 1);
    M2C_FIELD(temp_r0, s32 *, 0x18) = func_0201d960(5, 2, 1);
    M2C_FIELD(temp_r0, s32 *, 0x1C) = func_0201d960(5, 1, 1);
    M2C_FIELD(temp_r0, s32 *, 0x20) = func_0201d960(4, 1, 1);
    return temp_r0;
}
