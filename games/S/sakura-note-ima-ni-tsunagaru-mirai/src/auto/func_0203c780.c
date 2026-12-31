/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0203c780(s32 arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;

    switch (arg1) {
    case 1:
        var_r3 = 0x80;
        var_r2 = 0x100;
        break;
    case 2:
        var_r3 = 0x100;
        var_r2 = 0x180;
        break;
    case 0:
        var_r3 = 0;
        var_r2 = 0x80;
        break;
    default:
        return -1;
    }
    for (; var_r3 < var_r2; var_r3++) {
        if (((struct { u8 p[4]; s32 v[1]; } *) (arg0))->v[var_r3] == 0) {
            return var_r3;
        }
    }
    return -1;
}
