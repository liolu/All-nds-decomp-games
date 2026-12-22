#include "m2c.h"

M2C_UNK func_02027adc();                     /* extern */
M2C_UNK func_02027e08();                            /* extern */
void *func_02028ce8();                     /* extern */
M2C_UNK func_02028e90();      /* extern */
M2C_UNK func_0202d460();                            /* extern */
M2C_UNK func_0202d854();                     /* extern */
void *func_0202d8d0();                              /* extern */
M2C_UNK func_0202d918();                     /* extern */
s16 func_0202e4a4();          /* extern */
s32 func_0202ecb4();     /* extern */
M2C_UNK func_0202f0b0(); /* extern */
M2C_UNK func_02030684();                      /* extern */
M2C_UNK func_020306a4();             /* extern */
M2C_UNK func_02083b80();                            /* extern */
M2C_UNK func_02083c8c();                     /* extern */
M2C_UNK func_02084018();                            /* extern */
M2C_UNK func_0209ea00();            /* extern */
extern M2C_UNK data_020bc834;
extern M2C_UNK data_020c4ed0;
extern M2C_UNK data_020d2478;
extern s32 data_021dd040;
extern M2C_UNK func_02028df4;
extern M2C_UNK func_02028f88;

void func_020aac9c(void) {
    void *temp_ip;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r2;

    func_02027adc(0);
    func_02027e08();
    func_02083b80();
    func_02084018();
    func_02083c8c(0);
    func_0202d854(0x18);
    temp_r0                         = func_0202d8d0();
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    temp_r0_2                       = func_02028ce8(&func_02028df4);
    M2C_FIELD(temp_r0, void **, 0)  = temp_r0_2;
    if (temp_r0_2 == NULL) {
        return;
    }
    temp_r0_3                      = func_02028ce8(&func_02028df4);
    M2C_FIELD(temp_r0, void **, 4) = temp_r0_3;
    if (temp_r0_3 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC) = func_0202ecb4(&data_020bc834, 1, 1);
    func_0202f0b0(&data_020bc834, M2C_FIELD(temp_r0, s32 *, 0xC), 0, 0, 0, 1, 1);
    M2C_FIELD(temp_r0, s16 *, 8) = func_0202e4a4(&data_020d2478, 0, M2C_FIELD(&data_020d2478, u8 *, 2));
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK **, 4) = &func_02028f88;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s16 *, 0x86)   = (s16) M2C_FIELD(temp_r0, s16 *, 8);
    temp_ip                                                  = M2C_FIELD(temp_r0, void **, 0);
    M2C_FIELD(temp_ip, s16 *, 0x88)                          = (s16) M2C_FIELD(temp_ip, s16 *, 0x86);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s16 *, 0x84)   = 0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32 *, 0x24)   = 0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32 *, 0x28)   = 0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32 *, 0x2C)   = 0x6E80;
    func_02028e90(M2C_FIELD(temp_r0, void **, 0), &data_020c4ed0, M2C_FIELD(temp_r0, s32 *, 0xC));
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), M2C_UNK **, 4) = &func_02028f88;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), s16 *, 0x86)   = (s16) M2C_FIELD(temp_r0, s16 *, 8);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), s16 *, 0x88)   = (s16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s16 *, 0x86);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), s32 *, 0x24)   = 0xE0000;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), s32 *, 0x28)   = 0xA0000;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), s32 *, 0x2C)   = 0x7000;
    func_02028e90(M2C_FIELD(temp_r0, void **, 4), &data_020c4ed0, M2C_FIELD(temp_r0, s32 *, 0xC));
    func_02030684(M2C_FIELD(temp_r0, void **, 4));
    func_020306a4(M2C_FIELD(temp_r0, void **, 4), 0);
    temp_r2                         = M2C_FIELD(temp_r0, void **, 4);
    M2C_FIELD(temp_r2, s32 *, 0x74) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x74) | 0x8000);
    func_0202d918(0);
    func_0209ea00(0x0F000000, 3);
    data_021dd040 &= ~0xC0000000;
    func_0202d460();
}
