/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_020265a4();
void func_0206890c();
void func_02026174();
void func_02069948();
s32 func_0200363c();
void func_02069974();
void func_02073cfc();
extern s32 data_0207c72c;

void func_02073d28(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = func_020265a4(data_0207c72c, arg1);
    func_0206890c(arg0 + 4, M2C_FIELD(arg0, s32 *, 0));
    func_02026174(data_0207c72c);
    func_02069948(arg0 + 0xC, arg0 + 0x34, 0x20, 0x18, 4);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    func_02069974(func_0200363c(), 0x20, 0x18, 0, 0, 0x20, 0, 0);
    func_02073cfc(arg0);
}
