/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_020197fc();
extern s32 data_021138d4;

void func_0206df94(void) {
    s32 temp_r0_2;
    s32 var_r2;
    u16 var_r1;
    u32 temp_r1;
    void *temp_r0;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;

    temp_r0                         = (void *) func_0202f368();
    var_r1                          = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x28) + 1);
    var_r2                          = M2C_FIELD(temp_r0, s32 *, 0x28);
    if (var_r2 <= 9) {
        var_r1 = ((s32) (var_r2 * 0x1800) / 9);
    } else if (var_r2 <= 0xC) {
        var_r1 = 0x1800 - (((var_r2 - 9) << 0xB) / 3);
    }
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), u16 *, 0xE) = var_r1;
    temp_r1_2                                                = M2C_FIELD(temp_r0, void **, 0x24);
    M2C_FIELD(temp_r1_2, u16 *, 0xC)                         = (u16) M2C_FIELD(temp_r1_2, u16 *, 0xE);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), u16 *, 0xC);
    temp_r1_3                                                = M2C_FIELD(temp_r0, void **, 0x20);
    M2C_FIELD(temp_r1_3, u16 *, 0xC)                         = (u16) M2C_FIELD(temp_r1_3, u16 *, 0xE);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), u16 *, 0xC);
    temp_r1_4                                                = M2C_FIELD(temp_r0, void **, 0x1C);
    M2C_FIELD(temp_r1_4, u16 *, 0xC)                         = (u16) M2C_FIELD(temp_r1_4, u16 *, 0xE);
    temp_r0_2                                                = M2C_FIELD(temp_r0, s32 *, 0x28);
    if (temp_r0_2 != 0x3C) {
        return;
    }
    data_021138d4 = M2C_FIELD(M2C_FIELD((void *) func_020197fc(temp_r0_2, temp_r1_4), void **, 0x28), s32 *, 8);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
}
