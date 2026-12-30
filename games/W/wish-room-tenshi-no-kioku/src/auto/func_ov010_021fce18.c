#include "m2c.h"

M2C_UNK func_0200792c();
M2C_UNK func_0202635c();
M2C_UNK func_02026410();
M2C_UNK func_02026cbc();
M2C_UNK func_02026db4();
M2C_UNK func_02026eec();
M2C_UNK func_02026f48();
M2C_UNK func_020271bc();
s32 func_02027dd4();
M2C_UNK func_020650e0();
M2C_UNK func_02065254();
M2C_UNK func_02085dac();
s32 func_020c3100();
M2C_UNK func_ov010_021fcdf0();
M2C_UNK func_ov010_021fd294();
M2C_UNK func_ov010_021fe7ec();
M2C_UNK func_ov010_021ff70c();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;

typedef struct {
    u8 pad_000[0x68C];
    u8 digits[3];
} Self;

typedef volatile u32 vu32;

s32 func_ov010_021fce18(void *arg0) {
    u16 value;
    s32 i;
    s32 j;
    u16 digit;

    func_02026db4(arg0 + 0xC);
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            func_02026eec(arg0 + 0xC, 0x1F);
            break;
        case 1:
            func_02026eec(arg0 + 0xC, 0x50);
            break;
    }
    func_02026f48(arg0 + 0xC, 2);
    func_ov010_021fcdf0(arg0);
    func_0200792c(&data_020fdf08);
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_020650e0(arg0);
    func_02065254(arg0);
    *(vu32 *) 0x04000000 &= ~0x1F00;
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_ov010_021fd294(arg0);
    func_02085dac(&data_020fea78);
    func_0202635c(arg0 + 0xC);
    func_02026410(arg0 + 0xC, 0x27, 5, 0);
    func_02026cbc(arg0 + 0xC, 0x3C);
    M2C_FIELD(arg0, s8 *, 0x2ED) = 0;
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            value = func_02027dd4(arg0 + 0xC) % 10 + 0x7F;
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
    func_ov010_021ff70c(arg0);
    func_ov010_021fe7ec(arg0);
    M2C_FIELD(arg0, s32 *, 0x7EC) = func_020c3100();
    M2C_FIELD(arg0, s32 *, 0x7F0) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x7F4) = 0x269EC3;
    func_020271bc(arg0 + 0xC, 0x64, 0x3EBF);
    return 1;
}
