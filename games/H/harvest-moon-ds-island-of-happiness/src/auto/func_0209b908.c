/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02069194();                         /* extern */
s32 func_020a34f8();                             /* extern */

void func_0209b908(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    func_02069194(M2C_FIELD(arg0, s32 *, 0x30));
    var_r4 = 0;
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x2BC) > 0) {
    loop_1:
        if (func_020a34f8(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x2C0)) != 0) {
            var_r4 = 1;
        } else {
            var_r5 += 1;
            if (var_r5 < (s32) M2C_FIELD(arg0, u8 *, 0x2BC)) {
                goto loop_1;
            }
        }
    }
    if (var_r4 == 0) {
        M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    }
}
