/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02129088();
void func_0212902c();
void func_02129048();
s32 func_02129f0c();
void func_021290a8();
s32 func_0212a140(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    if (arg1 == 0) {
        return -1;
    }
    func_02129088();
    func_0212902c();
    func_02129048(0, 0x35, arg1);
    temp_r4 = func_02129f0c(arg0, 1, arg2, 0, /* extra? */ 0);
    func_021290a8();
    return temp_r4;
}
