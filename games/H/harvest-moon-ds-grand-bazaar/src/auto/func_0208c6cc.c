/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
void *func_02082f40();                           /* extern */
s32 func_0208bb94();                                /* extern */
s32 func_0208bbcc();                                /* extern */
s32 func_0208c3c0();                                /* extern */
s32 func_0208d270();                             /* extern */

s32 func_0208c6cc(void) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    void *temp_r0;

    var_r6 = 1;
    if (func_0200b9d0() == 0) {
        return 0;
    }
    var_r5 = 0;
    if (func_0208bb94() > 0) {
        do {
            temp_r4 = func_0208d270(var_r5);
            if ((temp_r4 != func_0208bbcc()) && (M2C_FIELD(func_02082f40(temp_r4), u8 *, 6) == 0xE)) {
                var_r6 += 1;
            }
            var_r5 += 1;
        } while (var_r5 < func_0208bb94());
    }
    if (var_r6 == func_0208bb94()) {
        var_r5_2 = 0;
        do {
            temp_r0 = func_0208c3c0() + (var_r5_2 * 4);
            var_r5_2 += 1;
            M2C_FIELD(temp_r0, s32 *, 0x1A4) = 0;
        } while (var_r5_2 < 4);
        return 1;
    }
    return 0;
}
