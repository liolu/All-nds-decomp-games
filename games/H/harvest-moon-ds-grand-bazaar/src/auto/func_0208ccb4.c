#include "m2c.h"

void *func_02082f40();                           /* extern */
s32 func_0208bbcc();                                /* extern */
s32 func_0208c3c0();                                /* extern */
M2C_UNK func_0208cf34();                         /* extern */
s32 func_0208d11c();                                /* extern */

void func_0208ccb4(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0208cf34(var_r5);
        if ((func_0208d11c() != 0) && (var_r5 != func_0208bbcc())) {
            temp_r4                                    = func_0208c3c0();
            M2C_FIELD((temp_r4 + var_r5), s8 *, 0x16D) = (s8) M2C_FIELD(func_02082f40(var_r5), s8 *, 0xA);
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
