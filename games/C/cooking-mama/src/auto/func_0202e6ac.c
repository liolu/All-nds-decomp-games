/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0207629c();
s32 func_020537c4();
extern s32 data_021008c8;

s32 func_0202e6ac(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0207629c(data_021008c8, arg0, arg2);
    func_020537c4(temp_r0, arg1, arg0);
    return temp_r0;
}
