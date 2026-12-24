/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov103_02227ae0();
void func_ov103_02227724();
void func_ov103_02227a84(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    if (arg1 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_ov103_02227ae0(arg0 + 0xD8, arg1, var_r2);
    if (arg2 != 0) {
        func_ov103_02227724(arg0 + 0xD8, 5, -1, 0x1E, /* extra? */ 0x14, /* extra? */ 0x28, /* extra? */ 0);
        return;
    }
    func_ov103_02227724(arg0 + 0xD8, 8, -1, 0x23, /* extra? */ 0x28, /* extra? */ 0x23, /* extra? */ 0);
}
