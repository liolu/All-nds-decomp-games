#include "engine.h"
#include "m2c.h"

void func_02006ab0(M2C_UNK);
void func_0200c6d0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02067080(M2C_UNK);
void func_02067b50(M2C_UNK);

extern M2C_UNK data_020bcc00;

void func_02084270(s32 arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x15) == 0) {
        return;
    }
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) == 0) {
        return;
    }
    func_02067080(M2C_FIELD(&data_020bcc00, s32 *, 0xA48));
    func_02067b50(1);
    func_02006ab0(0x64);
    func_0200c6d0(0xC, 0, 0);
    func_02006ab0(0x64);
    func_02067b50(0);
}
