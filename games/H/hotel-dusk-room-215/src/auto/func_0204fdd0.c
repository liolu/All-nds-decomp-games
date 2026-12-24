#include "m2c.h"

s32 func_0204fdd0(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_r3;
    s32 temp_r4;
    s32 var_ip;
    s32 var_lr;
    void *var_r0;
    temp_r4 = (arg1 * 0xC) + arg0;
    var_ip  = 0;
    var_r0  = (void *) 0;
    var_lr  = 0;
    var_r3  = *((s32 **) (((s8 *) temp_r4) + 0xF2C));
    if (((s32) (*((s32 *) (((s8 *) temp_r4) + 0xF28)))) > 0) {
    loop_1:
        if ((*var_r3) == arg2) {
            var_ip = 1;
        } else {
            var_lr += 1;
            var_r3 = (s32 *) (((s8 *) var_r3) + 0x34);
            if (var_lr < ((s32) (*((s32 *) (((s8 *) ((arg1 * 0xC) + arg0)) + 0xF28))))) {
                goto loop_1;
            }
        }
    }
    if (var_ip) {
        var_r0 = ((s8 *) var_r3) + 4;
    }
    return (s32) var_r0;
}
