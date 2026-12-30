#include "m2c.h"

M2C_UNK func_0200791c();
M2C_UNK func_02026c24();
M2C_UNK func_02026cd8();
M2C_UNK func_02027654();
M2C_UNK func_0202774c();
M2C_UNK func_02027884();
M2C_UNK func_020278e0();
M2C_UNK func_02027b54();
s32 func_0202876c();
M2C_UNK func_020657f4();
M2C_UNK func_02065968();
M2C_UNK func_0208667c();
s32 func_020c2cdc();
M2C_UNK func_ov010_021fd85c();
M2C_UNK func_ov010_021fdd10();
M2C_UNK func_ov010_021ff148();
M2C_UNK func_ov010_02200068();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;

typedef struct {
    u8 pad_000[0x68C];
    u8 digits[3];
} Self;

typedef volatile u32 vu32;

s32 func_ov010_021fd884(void *arg0) {
    u16 value;
    s32 i;
    s32 j;
    u16 digit;

    func_0202774c(arg0 + 0xC);
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            func_02027884(arg0 + 0xC, 0x1F);
            break;
        case 1:
            func_02027884(arg0 + 0xC, 0x50);
            break;
    }
    func_020278e0(arg0 + 0xC, 2);
    func_ov010_021fd85c(arg0);
    func_0200791c(&data_020fde48);
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_020657f4(arg0);
    func_02065968(arg0);
    *(vu32 *) 0x04000000 &= ~0x1F00;
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_ov010_021fdd10(arg0);
    func_0208667c(&data_020fe9bc);
    func_02026c24(arg0 + 0xC);
    func_02026cd8(arg0 + 0xC, 0x27, 5, 0, -1);
    func_02027654(arg0 + 0xC, 0x3C);
    M2C_FIELD(arg0, s8 *, 0x2ED) = 0;
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            value = func_0202876c(arg0 + 0xC) % 10 + 0x7F;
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
    func_ov010_02200068(arg0);
    func_ov010_021ff148(arg0);
    M2C_FIELD(arg0, s32 *, 0x7EC) = func_020c2cdc();
    M2C_FIELD(arg0, s32 *, 0x7F0) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x7F4) = 0x269EC3;
    func_02027b54(arg0 + 0xC, 0x64, 0x3EBF);
    return 1;
}
