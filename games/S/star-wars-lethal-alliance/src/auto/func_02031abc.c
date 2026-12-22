/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02082d58();               /* extern */
extern s32 data_020ec300;

void func_02031abc(s32 arg0) {
    s32 var_r7;

    var_r7 = 0;
    do {
        func_02082d58(data_020ec300, M2C_FIELD(((var_r7 * 0x14) + arg0), s32 *, 0x24), 0);
        var_r7 += 1;
    } while (var_r7 < 6);
}
