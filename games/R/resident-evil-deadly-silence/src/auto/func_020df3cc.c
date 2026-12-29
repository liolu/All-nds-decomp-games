/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020df668(M2C_UNK);

void func_020df3cc(void) {
    s32 var_r5;
    s8 *var_r4;

    var_r4 = (s8 *) data_0214f494;
    var_r5 = 0;
    do {
        if (*var_r4 == 1) {
            func_020df668((s32) var_r4);
        }
        var_r5 += 1;
        var_r4 += 0xAC;
    } while (var_r5 < 2);
}
