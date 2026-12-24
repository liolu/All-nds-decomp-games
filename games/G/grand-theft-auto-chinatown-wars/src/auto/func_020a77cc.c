/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d4();
s32 func_020224c0();
void func_020a6b94();
void func_020a6ac4();
void func_020a77cc(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020224c0(func_020a74d4(arg1));
    if (temp_r0 != 0) {
        func_020a6b94(arg0, temp_r0);
        return;
    }
    func_020a6ac4(arg0);
}
