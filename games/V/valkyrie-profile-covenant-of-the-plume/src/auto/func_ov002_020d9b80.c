/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020d9b80(void *arg0, s32 arg1) {
    s32 var_r3;
    s32 v;

    var_r3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xFB8) > 0) {
    loop_1:
        v = ((struct {
                u8 p[0xDBC];
                struct {
                    s32 v;
                    u8 q[12];
                } e[1];
            } *) (arg0))
                ->e[var_r3]
                .v;
        if (v == arg1) {
            goto done;
        }
        var_r3 += 1;
        if (var_r3 < M2C_FIELD(arg0, s32 *, 0xFB8)) {
            goto loop_1;
        }
    }
done:
    if (var_r3 == M2C_FIELD(arg0, s32 *, 0xFB8)) {
        var_r3 = -1;
    }
    return var_r3;
}
