/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0202ebc4();
s32 func_0202b1a0();
extern M2C_UNK data_0207c53c;

void func_0206aa8c(void) {
    s32 temp_ip_2;
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_ip;
    void *temp_r0;
    void *temp_r1_2;

    temp_r0                                                   = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x24)                           = (s32) (M2C_FIELD(temp_r0, s32 *, 0x24) + 1);
    temp_r3                                                   = M2C_FIELD(temp_r0, s32 *, 0x24);
    temp_ip                                                   = temp_r3 << 0x10;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s32 *, 0x38) = (s32) (temp_ip / 120);
    temp_ip_2                                                 = *(s16 *) ((s8 *) &data_0207c53c +
                          (((((s32) (u16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s32 *, 0x38) >> 4) * 2) + 1) * 2)) *
                0x30;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6) = (s16) ((((s32) temp_ip_2 / 4096)) + 0xA0);
    temp_r1 =
        *(s16 *) ((s8 *) &data_0207c53c + (((s32) (u16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s32 *, 0x38) >> 4) * 4)) *
        0x30;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 8) = (s16) (0x60 - (((s32) temp_r1 / 4096)));
    if (M2C_FIELD(temp_r0, s32 *, 0x24) != 0x78) {
        return;
    }
    func_0202ebc4(0x40);
    temp_r1_2                         = M2C_FIELD(temp_r0, void **, 0x20);
    M2C_FIELD(temp_r1_2, s32 *, 0x2C) = 1;
    func_0202b1a0(temp_r0 + 0x1C, temp_r1_2);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
}
