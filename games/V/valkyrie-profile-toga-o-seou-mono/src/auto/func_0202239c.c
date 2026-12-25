/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0202239c(s32 arg0) {
    s32 var_r3;
    void *temp_r1;

    var_r3 = 0;
    do {
        ((struct {
            u8 p[8];
            s32 e[1];
        } *) (arg0))
            ->e[var_r3] = -1;
        var_r3 += 1;
    } while (var_r3 < 3);
}
