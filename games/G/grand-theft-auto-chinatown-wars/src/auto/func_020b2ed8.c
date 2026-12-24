/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
s32 func_020b2ed8(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;
    int new_var;
    var_r4 = 0;
    if (((s32) (*((u8 *) (((s8 *) ((void *) func_020b2af8(arg0))) + 0x797)))) > 0) {
        var_r5 = 0;
        do {
            new_var = 0x68;
            new_var = func_020b2af8(arg0) + new_var;
            if (arg1 == (*((u16 *) (((s8 *) (new_var + var_r5)) + 2)))) {
                return var_r4;
            }
            var_r5 += 8;
            var_r4 += 1;
        } while (var_r4 < ((s32) (*((u8 *) (((s8 *) ((void *) func_020b2af8(arg0))) + 0x797)))));
    }
    return -1;
}
