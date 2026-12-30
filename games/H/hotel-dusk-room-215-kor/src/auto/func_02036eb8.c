#include "m2c.h"

void func_02037bcc();
void func_02068ee0();
s32 func_02098c64();
void func_020bc904();
void func_020bfc28();
extern M2C_UNK data_02104afc;

void func_02036eb8(s32 arg0) {
    s32 sp8[4];

    func_02037bcc(arg0);
    M2C_FIELD((void *) 0x04001000, s32 *, 0)   = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0x1F00) | 0x1E00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xA) = (u16) (M2C_FIELD((void *) 0x04001000, u16 *, 0xA) & ~3);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & ~3) | 1);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xE) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xE) & ~3) | 2);
    if (M2C_FIELD(arg0, u8 *, 0x860) != 0) {
        func_02068ee0(arg0 + 0x864);
    }
    if (func_02098c64(&data_02104afc) != 0) {
        func_020bc904(sp8);
        func_020bfc28(0x04001030, sp8, 0, 0, 0, 0);
    }
    M2C_FIELD(arg0, s16 *, 0x890) = 0;
}
