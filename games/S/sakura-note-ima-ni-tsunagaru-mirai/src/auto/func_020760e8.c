/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_020760b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void func_020760e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_ip;

    var_ip = 0x80180;
    if (arg2 == 1) {
        var_ip |= 0x08000001;
    }
    func_020760b0(arg0, arg1, arg3, arg4, var_ip);
}
