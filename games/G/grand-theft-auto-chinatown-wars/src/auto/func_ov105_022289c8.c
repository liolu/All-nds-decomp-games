/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov105_02228a54();
void func_ov105_022267f8();
void func_ov105_02228a8c();
void func_ov105_02226784();
void func_ov105_02228b00();
void func_ov105_02228b2c();
void func_ov105_0222686c();
void func_ov105_02226f9c();
void func_ov105_022289c8(s32 arg0) {
    func_ov105_02228a54(arg0, 5, -1, 0x1E, /* extra? */ 0x14, /* extra? */ 0x28, /* extra? */ 0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0xD;
    M2C_FIELD(arg0, s32 *, 0x94) = 0x11;
    M2C_FIELD(arg0, s8 *, 0xA0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA1)  = 1;
    M2C_FIELD(arg0, s8 *, 0xA2)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA3)  = 0;
    func_ov105_022267f8(arg0, 1, 0);
    func_ov105_02228a8c(arg0, 1, 0);
    func_ov105_02226784(arg0, 1, 0);
    func_ov105_02228b00(arg0, 1);
    func_ov105_02228b2c(arg0, 1, 1);
    func_ov105_0222686c(arg0, 0, 0);
    func_ov105_02226f9c(arg0, 0);
}
