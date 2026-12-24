/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02024fb4();
void func_0202541c();
void func_02054d18();
void func_02059a48();
void func_02024a04();
void func_02059ce8();
extern s32 data_0207c668;
extern s32 data_0207c72c;
extern void *data_0207c808;
extern s32 data_02085068;
extern s32 data_020857a8;

s32 func_02057f14(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x328) = 1;
    func_02024fb4(data_020857a8);
    func_02024fb4(data_02085068);
    if (M2C_FIELD(data_0207c808, s32 *, 0) == 1) {
        func_0202541c(data_0207c72c);
        func_02054d18(arg0);
        func_02059a48(arg0);
    }
    M2C_FIELD(arg0, s8 *, 0x329) = 0;
    M2C_FIELD(arg0, s8 *, 0x32A) = 0;
    if (M2C_FIELD(data_0207c808, s32 *, 0) == 1) {
        func_02024a04(data_0207c668, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x908) = 1;
    M2C_FIELD(arg0, s32 *, 0x90C) = (s32) M2C_FIELD(data_0207c808, s32 *, 0x14);
    if ((M2C_FIELD(data_0207c808, s32 *, 0) == 1) && (M2C_FIELD(data_0207c808, u8 *, 0x2B6) == 0)) {
        func_02059ce8(arg0);
    }
    return 1;
}
