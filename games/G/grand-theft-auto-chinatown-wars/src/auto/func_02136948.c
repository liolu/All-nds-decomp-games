/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021f9828;
extern s16 data_021f982c;

void func_02136948(void) {
    s32 var_r1;
    s16 *var_r2;

    var_r1        = 0;
    data_021f9828 = 0;
    var_r2        = &data_021f982c;
    do {
        var_r1 += 1;
        *var_r2 = 0;
        var_r2  = (s16 *) ((s8 *) var_r2 + 2);
    } while (var_r1 < 9);
}
