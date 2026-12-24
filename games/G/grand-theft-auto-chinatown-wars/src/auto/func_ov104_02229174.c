/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov104_02227a74();
void func_ov104_02229200();
void func_ov104_02229274();
void func_ov104_022292e8();
void func_ov104_0222935c();
void func_ov104_022270ec();
void func_ov104_02229388();
void func_ov104_022293bc();
void func_ov104_02229174(s32 arg0) {
    func_ov104_02227a74(arg0, 5, -1, 0x1E, /* extra? */ 0x14, /* extra? */ 0x28, /* extra? */ 0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0xD;
    M2C_FIELD(arg0, s32 *, 0x94) = 0x11;
    M2C_FIELD(arg0, s8 *, 0xA0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA1)  = 1;
    M2C_FIELD(arg0, s8 *, 0xA2)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA3)  = 0;
    func_ov104_02229200(arg0, 1, 0);
    func_ov104_02229274(arg0, 1, 0);
    func_ov104_022292e8(arg0, 1, 0);
    func_ov104_0222935c(arg0, 1);
    func_ov104_022270ec(arg0, 1, 1);
    func_ov104_02229388(arg0, 0, 0);
    func_ov104_022293bc(arg0, 0);
}
