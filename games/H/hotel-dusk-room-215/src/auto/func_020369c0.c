#include "m2c.h"

void func_020375e4();
void func_020682e8();
s32 func_02097350();
void func_020bbd1c();
void func_020beb50();
extern M2C_UNK data_021046b8;

void func_020369c0(s32 arg0) {
    s32 sp8[4];

    func_020375e4(arg0);
    M2C_FIELD((void *) 0x04001000, s32 *, 0)   = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0x1F00) | 0x1E00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xA) = (u16) (M2C_FIELD((void *) 0x04001000, u16 *, 0xA) & ~3);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & ~3) | 1);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xE) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xE) & ~3) | 2);
    if (M2C_FIELD(arg0, u8 *, 0x860) != 0) {
        func_020682e8(arg0 + 0x864);
    }
    if (func_02097350(&data_021046b8) != 0) {
        func_020bbd1c(sp8);
        func_020beb50(0x04001030, sp8, 0, 0, 0, 0);
    }
    M2C_FIELD(arg0, s16 *, 0x890) = 0;
}
