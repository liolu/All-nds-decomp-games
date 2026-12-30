#include "m2c.h"

M2C_UNK func_020079d8();
M2C_UNK func_02027280();
M2C_UNK func_02027334();
M2C_UNK func_02027c78();
M2C_UNK func_02027d70();
M2C_UNK func_02027ea8();
M2C_UNK func_02027f04();
M2C_UNK func_02028178();
s32 func_02028d90();
M2C_UNK func_02065b1c();
M2C_UNK func_02065c90();
M2C_UNK func_02087170();
s32 func_020c4f40();
M2C_UNK func_ov010_022002b0();
M2C_UNK func_ov010_02200764();
M2C_UNK func_ov010_02201cbc();
M2C_UNK func_ov010_02202bdc();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;

typedef struct {
    u8 pad_000[0x68C];
    u8 digits[3];
} Self;

typedef volatile u32 vu32;

s32 func_ov010_022002d8(void *arg0) {
    u16 value;
    s32 i;
    s32 j;
    u16 digit;

    func_02027d70(arg0 + 0xC);
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            func_02027ea8(arg0 + 0xC, 0x1F);
            break;
        case 1:
            func_02027ea8(arg0 + 0xC, 0x50);
            break;
    }
    func_02027f04(arg0 + 0xC, 2);
    func_ov010_022002b0(arg0);
    func_020079d8(&data_02100ee8);
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02065b1c(arg0);
    func_02065c90(arg0);
    *(vu32 *) 0x04000000 &= ~0x1F00;
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_ov010_02200764(arg0);
    func_02087170(&data_02101a58);
    func_02027280(arg0 + 0xC);
    func_02027334(arg0 + 0xC, 0x27, 5, 0, -1);
    func_02027c78(arg0 + 0xC, 0x3C);
    M2C_FIELD(arg0, s8 *, 0x2ED) = 0;
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            value = func_02028d90(arg0 + 0xC) % 10 + 0x7F;
            for (i = 0; i < 3; i++) {
                digit = value;
                for (j = 0; j < 2 - i; j++) {
                    digit /= 10;
                }
                ((Self *) arg0)->digits[(u32) i] = digit % 10;
            }
            break;
        case 1:
            M2C_FIELD(arg0, s8 *, 0x68C) = 5;
            M2C_FIELD(arg0, s8 *, 0x68D) = 1;
            M2C_FIELD(arg0, s8 *, 0x68E) = 8;
            break;
    }
    func_ov010_02202bdc(arg0);
    func_ov010_02201cbc(arg0);
    M2C_FIELD(arg0, s32 *, 0x7EC) = func_020c4f40();
    M2C_FIELD(arg0, s32 *, 0x7F0) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x7F4) = 0x269EC3;
    func_02028178(arg0 + 0xC, 0x64, 0x3EBF);
    return 1;
}
