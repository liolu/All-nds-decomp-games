/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202e664();                        /* extern */
s32 func_02030964();                        /* extern */
s32 func_02030fec();                        /* extern */

s32 func_02031c24(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    var_r6 = 0;
    var_r7 = 0;
    do {
        if ((func_02030964(arg0, var_r7) != 0) && (arg1 == func_02030fec(arg0, var_r7))) {
            var_r8 = 0;
            do {
                temp_r0 = func_0202e664(arg0 + 0xB104 + (var_r7 * 0x88), var_r8);
                var_r8 += 1;
                var_r6 += temp_r0;
            } while (var_r8 < 4);
        }
        var_r7 += 1;
    } while (var_r7 < 0xF);
    return var_r6;
}
