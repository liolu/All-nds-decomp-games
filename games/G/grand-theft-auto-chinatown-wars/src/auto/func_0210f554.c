/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210f594();
s32 func_02136ea8();
s32 func_0210f554(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;
    if (func_0210f594(arg0) == 0) {
        return 0;
    }
    func_02136ea8(arg0, (s32) (&sp4), 4);
    func_02136ea8(arg1, (s32) (&sp0), 4);
    if (sp4 & (~sp0)) {
        return 1;
    }
    return 0;
}
