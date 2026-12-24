/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02062f08();
void func_0206d8c4();
void *func_0206c4bc(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x60)  = 1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD4)  = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s8 *, 0xDC)  = 1;
    M2C_FIELD(arg0, s8 *, 0xDD)  = 1;
    M2C_FIELD(arg0, s8 *, 0xDE)  = 1;
    func_02062f08((s32) (arg0 + 0xE0));
    M2C_FIELD(arg0, s8 *, 0x8A0)  = 0;
    M2C_FIELD(arg0, s8 *, 0x8A1)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8D0) = 0;
    M2C_FIELD(arg0, s8 *, 0x8D4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x54)  = 0xAAAAAAAA;
    M2C_FIELD(arg0, s32 *, 0x58)  = 0xAAAAAAAA;
    M2C_FIELD(arg0, s32 *, 0x5C)  = 0xAAAAAAAA;
    M2C_FIELD(arg0, s32 *, 0x64)  = 0xAAAAAAAA;
    M2C_FIELD(arg0, s32 *, 0x68)  = 0xAAAAAAAA;
    func_0206d8c4((s32) arg0, 0);
    return arg0;
}
