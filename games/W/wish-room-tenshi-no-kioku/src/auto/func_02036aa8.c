#include "m2c.h"

void func_020376cc();
void func_02068780();
s32 func_02097358();
void func_020bc008();
void func_020bee3c();
extern M2C_UNK data_02104738;

void func_02036aa8(s32 arg0) {
    s32 sp8[4];

    func_020376cc(arg0);
    M2C_FIELD((void *) 0x04001000, s32 *, 0)   = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0x1F00) | 0x1E00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xA) = (u16) (M2C_FIELD((void *) 0x04001000, u16 *, 0xA) & ~3);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & ~3) | 1);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xE) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xE) & ~3) | 2);
    if (M2C_FIELD(arg0, u8 *, 0x860) != 0) {
        func_02068780(arg0 + 0x864);
    }
    if (func_02097358(&data_02104738) != 0) {
        func_020bc008(sp8);
        func_020bee3c(0x04001030, sp8, 0, 0, 0, 0);
    }
    M2C_FIELD(arg0, s16 *, 0x890) = 0;
}
