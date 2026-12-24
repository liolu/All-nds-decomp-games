/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0206ce88();
s32 func_020197fc();
void func_02038384();
extern M2C_UNK data_0207c53c;
extern M2C_UNK func_0205e40c;
extern M2C_UNK func_0205e4d8;

s32 func_0205e5cc(void) {
    s32 temp_r0;
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_ip_3;
    s32 temp_r1_2;
    s32 temp_r1;
    s32 temp_r4;
    void *temp_r0_2;

    temp_r0_2                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0_2, s32 *, 0x5C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x5C) + 1);
    temp_ip                           = M2C_FIELD(temp_r0_2, s32 *, 0x5C);
    if (temp_ip <= 0x1E) {
        temp_r1   = temp_ip << 0xE;
        temp_ip_2 = *(s16 *) ((s8 *) &data_0207c53c + (((((s32) (temp_r1 / 30) >> 4) * 2) + 1) * 2)) << 8;
        M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 6) = (s16) ((((s32) temp_ip_2 / 4096)) - 0x80);
        temp_ip_3                                                = M2C_FIELD(temp_r0_2, s32 *, 0x5C);
        temp_r4                                                  = temp_ip_3 << 0xF;
        temp_r1_2 = (0 - *(s16 *) ((s8 *) &data_0207c53c + (((s32) (temp_r4 / 30) >> 4) * 4))) << 6;
        temp_r0   = (((s32) temp_r1_2 / 4096)) + 0x60;
        M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0x1C), s16 *, 8) = temp_r0;
        return (s32) temp_r0;
    }
    M2C_FIELD(temp_r0_2, s32 *, 0x5C) = 0;
    func_0206ce88();
    M2C_FIELD(temp_r0_2, s32 *, 0x58) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x58) + 1);
    if (((s32) M2C_FIELD(temp_r0_2, s32 *, 0x58) < (s32) M2C_FIELD(temp_r0_2, s32 *, 0x60)) ||
        (M2C_FIELD((void *) func_020197fc(), s16 *, 0x16) == 4)) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &func_0205e4d8;
        return (s32) &func_0205e4d8;
    }
    func_02038384(0);
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &func_0205e40c;
    return (s32) &func_0205e40c;
}
