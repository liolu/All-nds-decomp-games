/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02023ce4(void *arg0) {
    s32 temp_r4;
    s32 var_lr;
    s32 var_ip;
    s32 var_r2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x60);
    var_ip  = 0xF;
    if (M2C_FIELD(arg0, u8 *, 0x6A) != 0) {
        var_r2 = 0x10;
    } else {
        var_r2 = 0;
    }
    var_lr = (M2C_FIELD(arg0, s32 *, 0x18) + temp_r4) - var_r2;
    do {
        if (M2C_FIELD(arg0, u16 *, 0x68) & (1 << var_ip)) {
            var_lr -= 4;
            ((struct {
                u8 p[0x1C];
                s32 v[1];
            } *) (arg0))
                ->v[var_ip] = (s32) * (s32 *) var_lr;
        }
        var_ip -= 1;
    } while (var_ip >= 0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + temp_r4);
    return M2C_FIELD(arg0, s32 *, 0x54);
}
