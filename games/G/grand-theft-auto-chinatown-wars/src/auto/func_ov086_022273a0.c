/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov086_0222742c();
void func_ov086_022274c0();
void func_ov086_02227534();
void func_ov086_022275a8();
void func_ov086_0222761c();
void func_ov086_02227648();
void func_ov086_02227710();
void func_ov086_02227744();
void func_ov086_022273a0(s32 arg0) {
    func_ov086_0222742c(arg0, 5, -1, 0x1E, /* extra? */ 0x14, /* extra? */ 0x28, /* extra? */ 0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0xD;
    M2C_FIELD(arg0, s32 *, 0x94) = 0x11;
    M2C_FIELD(arg0, s8 *, 0xA0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA1)  = 1;
    M2C_FIELD(arg0, s8 *, 0xA2)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA3)  = 0;
    func_ov086_022274c0(arg0, 1, 0);
    func_ov086_02227534(arg0, 1, 0);
    func_ov086_022275a8(arg0, 1, 0);
    func_ov086_0222761c(arg0, 1);
    func_ov086_02227648(arg0, 1, 1);
    func_ov086_02227710(arg0, 0, 0);
    func_ov086_02227744(arg0, 0);
}
