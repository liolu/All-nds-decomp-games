/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02000e44(s32 arg0, s32 arg1);

s32 func_ov002_020debdc(void *arg0, s32 arg1) {
    u8 *p;
    s32 a;
    s32 b;
    f32 f;
    s32 var_r4;

    p      = M2C_FIELD(arg0, u8 **, 0xCC);
    var_r4 = 0x1000;
    if (p != NULL) {
        a = p[0x10A];
        b = p[0x10B];
        if (b > (s16) a) {
            a = (s16) b;
        }
        if (arg1 == 1) {
            var_r4 = func_02000e44(a << 12, 0x20000);
            f      = (f32) var_r4;
            if (f < 4096.0f) {
                var_r4 = 0x1000;
            }
        } else {
            var_r4 = func_02000e44(a << 12, 0x20000);
            f      = (f32) var_r4;
            if (f > 7168.0f) {
                var_r4 = 0x1C00;
            }
        }
    }
    return var_r4;
}
