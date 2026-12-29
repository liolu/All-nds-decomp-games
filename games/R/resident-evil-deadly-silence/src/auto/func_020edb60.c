/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_020ecfe8();                                /* extern */
s32 func_020ed06c();                             /* extern */

s32 func_020edb60(s32 arg0) {
    s32 var_r5;
    s32 var_r4;
    s32 temp_r8;

    var_r5 = 0;
    var_r4 = 0;
    do {
        if (((struct {
                u8 p[0x18];
                s32 v[1];
            } *) (arg0))
                ->v[var_r4] != 0) {
            temp_r8 = func_020ecfe8();
            var_r5 |= func_020ed06c(((struct {
                                        u8 p[0x18];
                                        s32 v[1];
                                    } *) (arg0))
                                        ->v[var_r4]);
            if (temp_r8 != 0) {
                ((struct {
                    u8 p[0x18];
                    s32 v[1];
                } *) (arg0))
                    ->v[var_r4] = 0;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    return var_r5;
}
