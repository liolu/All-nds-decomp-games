/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
void func_ov086_02227380();
void func_ov086_0222742c();
void func_ov086_02227770();
void func_ov086_02227330(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0xC0) = arg3;
    func_02001c54(arg0 + 0xD0, arg4);
    func_ov086_02227380(arg0 + 0x1C, 0xB, arg1, arg2);
    func_ov086_0222742c(arg0 + 0x1C, 8, -1, 0x23, /* extra? */ 0x28, /* extra? */ 0x23, /* extra? */ 0);
    func_ov086_02227770(arg0 + 0x1C, 1, 0);
}
