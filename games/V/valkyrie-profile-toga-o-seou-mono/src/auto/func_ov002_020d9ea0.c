/* compiler: 2.0/sp2p2 */
#include "m2c.h"

u8 func_ov002_020d9ea0(void *arg0, s32 arg1) {
    s32 var_r3;
    u16 *var_ip;
    u16 *var_lr;

    var_lr = M2C_FIELD(arg0, u16 **, 0xFC4);
    var_ip = NULL;
    if (var_lr != 0) {
        var_r3 = 0;
    loop_2:
        var_ip = var_lr;
        if (*var_lr != arg1) {
            var_r3 += 1;
            var_lr = (u16 *) ((s8 *) var_lr + 0x10);
            if (var_r3 < 0x299) {
                goto loop_2;
            }
        }
    }
    if (var_ip == 0) {
        return 0U;
    }
    return (u8) ((s32) (M2C_FIELD(var_ip, u8 *, 0xA) & 0x30) >> 4);
}
