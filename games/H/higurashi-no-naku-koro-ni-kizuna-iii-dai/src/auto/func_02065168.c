#include "m2c.h"

s32 func_0209a110();
extern s32 data_020eb868[];
extern s32 data_020ec25c[];

s32 func_02065168(s32 arg0) {
    s32 var_r4;
    s32 *e;

    var_r4 = 0;
    e      = (s32 *) data_020ec25c[arg0];
    if (func_0209a110(data_020eb868[e[1]]) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
