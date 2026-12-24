/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020abdb8();
extern s32 data_ov083_0222c9c4;

void func_ov083_02229268(s32 arg0) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_020abdb8((arg0 + 0x4C + var_r6 * 8), *((s32 *) ((s8 *) &data_ov083_0222c9c4 + var_r6 * 4)));
        var_r6 += 1;
    } while (var_r6 < 2);
}
