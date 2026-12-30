#include "m2c.h"

void func_02038130();
void func_02069220();
s32 func_02098d00();
void func_020bddc0();
void func_020c0bf4();
extern M2C_UNK data_02107b98;

void func_02037504(s32 arg0) {
    s32 sp8[4];

    func_02038130(arg0);
    M2C_FIELD((void *) 0x04001000, s32 *, 0)   = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0x1F00) | 0x1E00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xA) = (u16) (M2C_FIELD((void *) 0x04001000, u16 *, 0xA) & ~3);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & ~3) | 1);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xE) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xE) & ~3) | 2);
    if (M2C_FIELD(arg0, u8 *, 0x860) != 0) {
        func_02069220(arg0 + 0x864);
    }
    if (func_02098d00(&data_02107b98) != 0) {
        func_020bddc0(sp8);
        func_020c0bf4(0x04001030, sp8, 0, 0, 0, 0);
    }
    M2C_FIELD(arg0, s16 *, 0x890) = 0;
}
