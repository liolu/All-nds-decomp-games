/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov103_02227a00();
void func_02001ff8();
void func_ov103_02227a08();
void func_ov103_022279cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp4[3];

    func_ov103_02227a00(arg0 + 0xD8, arg3);
    func_02001ff8((s32) sp4, arg2);
    func_ov103_02227a08(arg0 + 0xD8, arg1, 1, (s32) arg4, sp4);
}
