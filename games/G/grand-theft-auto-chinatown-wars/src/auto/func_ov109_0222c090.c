/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov109_0222a6c4();
s32 func_020b7774();
void func_ov109_0222a770();
void func_ov109_0222aab4();
void func_ov109_0222c090(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0xC0) = arg3;
    func_ov109_0222a6c4(arg0 + 0x1C, 0xB, arg1, arg2);
    if (func_020b7774(0, 0x65) > 0x32) {
        func_ov109_0222a770(arg0 + 0x1C, 5, -1, 0x1E, /* extra? */ 0x14, /* extra? */ 0x28, /* extra? */ 0);
    } else {
        func_ov109_0222a770(arg0 + 0x1C, 8, -1, 0x23, /* extra? */ 0x28, /* extra? */ 0x23, /* extra? */ 0);
    }
    func_ov109_0222aab4(arg0 + 0x1C, 1, 0);
}
