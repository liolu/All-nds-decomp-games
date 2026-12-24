/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_02228d94();
void func_ov055_02228dcc();
void func_ov055_02228e40();
void func_ov055_02228eb4();
void func_ov055_02228f28();
void func_ov055_02228f54();
void func_ov055_0222901c();
void func_ov055_02229050();
void func_ov055_02228d08(s32 arg0) {
    func_ov055_02228d94(arg0, 5, -1, 0x1E, /* extra? */ 0x14, /* extra? */ 0x28, /* extra? */ 0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0xD;
    M2C_FIELD(arg0, s32 *, 0x94) = 0x11;
    M2C_FIELD(arg0, s8 *, 0xA0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA1)  = 1;
    M2C_FIELD(arg0, s8 *, 0xA2)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA3)  = 0;
    func_ov055_02228dcc(arg0, 1, 0);
    func_ov055_02228e40(arg0, 1, 0);
    func_ov055_02228eb4(arg0, 1, 0);
    func_ov055_02228f28(arg0, 1);
    func_ov055_02228f54(arg0, 1, 1);
    func_ov055_0222901c(arg0, 0, 0);
    func_ov055_02229050(arg0, 0);
}
