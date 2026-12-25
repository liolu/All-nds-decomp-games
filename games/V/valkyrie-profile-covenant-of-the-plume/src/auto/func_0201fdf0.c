/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0201fdf0(void *arg0) {
    s32 temp_ip;
    s32 *var_lr;
    s32 var_r2;
    s32 var_r4;

    temp_ip = M2C_FIELD(arg0, s32 *, 0x60);
    var_r4  = 0xF;
    if (M2C_FIELD(arg0, u8 *, 0x6A) != 0) {
        var_r2 = 0x10;
    } else {
        var_r2 = 0;
    }
    var_lr = (M2C_FIELD(arg0, s32 *, 0x18) + temp_ip) - var_r2;
    do {
        if (M2C_FIELD(arg0, u16 *, 0x68) & (1 << var_r4)) {
            var_lr -= 1;
            ((struct {
                u8 p[0x1C];
                s32 v[1];
            } *) (arg0))
                ->v[var_r4] = (s32) *var_lr;
        }
        var_r4 -= 1;
    } while (var_r4 >= 0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + temp_ip);
    return M2C_FIELD(arg0, s32 *, 0x54);
}
