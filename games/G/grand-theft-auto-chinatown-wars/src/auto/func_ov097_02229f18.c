/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov097_02229fa4();
void func_ov097_0222a050();
void func_ov097_0222a0c4();
void func_ov097_0222a138();
void func_ov097_0222a1ac();
void func_ov097_0222a1d8();
void func_ov097_0222a2a0();
void func_ov097_0222a2d4();
void func_ov097_02229f18(s32 arg0) {
    func_ov097_02229fa4(arg0, 5, -1, 0x1E, /* extra? */ 0x14, /* extra? */ 0x28, /* extra? */ 0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0xD;
    M2C_FIELD(arg0, s32 *, 0x94) = 0x11;
    M2C_FIELD(arg0, s8 *, 0xA0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA1)  = 1;
    M2C_FIELD(arg0, s8 *, 0xA2)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA3)  = 0;
    func_ov097_0222a050(arg0, 1, 0);
    func_ov097_0222a0c4(arg0, 1, 0);
    func_ov097_0222a138(arg0, 1, 0);
    func_ov097_0222a1ac(arg0, 1);
    func_ov097_0222a1d8(arg0, 1, 1);
    func_ov097_0222a2a0(arg0, 0, 0);
    func_ov097_0222a2d4(arg0, 0);
}
