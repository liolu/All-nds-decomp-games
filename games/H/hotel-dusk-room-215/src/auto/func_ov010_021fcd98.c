#include "m2c.h"

M2C_UNK func_02007944();
M2C_UNK func_0202627c();
M2C_UNK func_02026330();
M2C_UNK func_02026bdc();
M2C_UNK func_02026cd4();
M2C_UNK func_02026e0c();
M2C_UNK func_02026e68();
M2C_UNK func_020270dc();
s32 func_02027cf4();
M2C_UNK func_02064c2c();
M2C_UNK func_02064da0();
M2C_UNK func_0208595c();
s32 func_020c2e14();
M2C_UNK func_ov010_021fcd70();
M2C_UNK func_ov010_021fd214();
M2C_UNK func_ov010_021fe76c();
M2C_UNK func_ov010_021ff68c();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;

typedef struct {
    u8 pad_000[0x68C];
    u8 digits[3];
} Self;

typedef volatile u32 vu32;

s32 func_ov010_021fcd98(void *arg0) {
    u16 value;
    s32 i;
    s32 j;
    u16 digit;

    func_02026cd4(arg0 + 0xC);
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            func_02026e0c(arg0 + 0xC, 0x1F);
            break;
        case 1:
            func_02026e0c(arg0 + 0xC, 0x50);
            break;
    }
    func_02026e68(arg0 + 0xC, 2);
    func_ov010_021fcd70(arg0);
    func_02007944(&data_020fda08);
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_02064c2c(arg0);
    func_02064da0(arg0);
    *(vu32 *) 0x04000000 &= ~0x1F00;
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_ov010_021fd214(arg0);
    func_0208595c(&data_020fe578);
    func_0202627c(arg0 + 0xC);
    func_02026330(arg0 + 0xC, 0x27, 5, 0);
    func_02026bdc(arg0 + 0xC, 0x3C);
    M2C_FIELD(arg0, s8 *, 0x2ED) = 0;
    switch (M2C_FIELD(arg0, s16 *, 0x2A8)) {
        case 0:
            value = func_02027cf4(arg0 + 0xC) % 10 + 0x7F;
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
    func_ov010_021ff68c(arg0);
    func_ov010_021fe76c(arg0);
    M2C_FIELD(arg0, s32 *, 0x7EC) = func_020c2e14();
    M2C_FIELD(arg0, s32 *, 0x7F0) = 0x5D588B65;
    M2C_FIELD(arg0, s32 *, 0x7F4) = 0x269EC3;
    func_020270dc(arg0 + 0xC, 0x64, 0x3EBF);
    return 1;
}
