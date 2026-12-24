/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02206efc();
void func_ov001_022112f0();
void func_ov001_0221167c();
void func_ov001_02204420(s32 arg0) {
    s32 sp0;

    func_ov001_02206efc((s32) &sp0, 0);
    if (sp0 == 1) {
        func_ov001_022112f0(arg0);
        return;
    } else if (sp0 == 2) {
        func_ov001_0221167c(arg0);
        return;
    }
}
