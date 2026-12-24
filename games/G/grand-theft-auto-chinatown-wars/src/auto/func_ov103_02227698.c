/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov103_02227724();
void func_ov103_022277d0();
void func_ov103_02227844();
void func_ov103_022278b8();
void func_ov103_0222792c();
void func_ov103_022275c4();
void func_ov103_02227958();
void func_ov103_02227598();
void func_ov103_02227698(s32 arg0) {
    func_ov103_02227724(arg0, 5, -1, 0x1E, /* extra? */ 0x14, /* extra? */ 0x28, /* extra? */ 0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0xD;
    M2C_FIELD(arg0, s32 *, 0x94) = 0x11;
    M2C_FIELD(arg0, s8 *, 0xA0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA1)  = 1;
    M2C_FIELD(arg0, s8 *, 0xA2)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA3)  = 0;
    func_ov103_022277d0(arg0, 1, 0);
    func_ov103_02227844(arg0, 1, 0);
    func_ov103_022278b8(arg0, 1, 0);
    func_ov103_0222792c(arg0, 1);
    func_ov103_022275c4(arg0, 1, 1);
    func_ov103_02227958(arg0, 0, 0);
    func_ov103_02227598(arg0, 0);
}
