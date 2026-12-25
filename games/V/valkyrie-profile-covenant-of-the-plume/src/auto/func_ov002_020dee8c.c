/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020de9fc();

s32 func_ov002_020dee8c(void *arg0, s32 *arg1, s32 arg2) {
    s32 sp0[3];
    u8 *o;
    s32 var_ip;
    s32 var_lr;
    s32 var_r0;
    s32 var_r1;

    o      = *(u8 **) ((u8 *) arg0 + 0x20);
    var_ip = *(s32 *) (o + 0x40);
    var_lr = *(s32 *) (o + 0x44);
    if (arg2 == 1) {
        var_ip += *(s32 *) (o + 0x68);
        var_lr += *(s32 *) (o + 0x6C);
    }
    sp0[0] = var_ip;
    sp0[1] = var_lr;
    if (arg2 == 0) {
        func_ov002_020de9fc(arg0, sp0, 1);
    }
    var_r1 = sp0[0] >> 0xC;
    var_r0 = sp0[1] >> 0xC;
    if (arg2 == 0) {
        var_r0 -= 0x20;
    }
    arg1[0] = var_r1;
    arg1[1] = var_r0;
    return var_r0;
}
