#include "m2c.h"

s32 func_ov011_021fea90(s32 arg0) {
    s16 var_r3;
    s16 var_r2;
    s16 var_ip;

    var_ip = 0;
    var_r3 = 0;
loop_1:
    if (((struct {
            u8 p[0x990];
            s32 v[1];
        } *) (arg0))
            ->v[var_r3] == -1) {
        return 0;
    }
    var_r3 += 1;
    if ((s32) var_r3 >= 3) {
        var_r2 = 0;
        do {
            if (((struct {
                    u8 p[0x9A8];
                    s16 v[1];
                } *) (arg0))
                    ->v[var_r2] == 2) {
                var_ip += 1;
            }
            var_r2 += 1;
        } while ((s32) var_r2 < 3);
        if ((s32) var_ip < 2) {
            return 1;
        }
        return 0;
    }
    goto loop_1;
}
