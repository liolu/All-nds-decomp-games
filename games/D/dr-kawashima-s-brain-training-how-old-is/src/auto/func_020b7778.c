/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b7778(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_lr;
    void *var_ip;

    if (arg0 == 0) {
        return 6;
    }
    var_ip = M2C_FIELD(arg0, void **, 4);
    if (var_ip == 0) {
        return 7;
    }
    var_lr = 0;
    if (M2C_FIELD(arg0, s32 *, 0) > 0) {
    loop_5:
        if (M2C_FIELD(var_ip, s32 *, 4) == 0) {
            return 8;
        }
        if (M2C_FIELD(var_ip, s32 *, 0) == 0) {
            return 0xE;
        }
        var_lr += 1;
        var_ip += 8;
        if (var_lr >= M2C_FIELD(arg0, s32 *, 0)) {
            goto block_10;
        }
        goto loop_5;
    }
block_10:
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return 0x10;
    }
    if (arg1 == 0) {
        return 5;
    }
    if (arg2 == 0) {
        return 0x18;
    }
    return 0;
}
