/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214920();
extern s32 data_ov001_0221d830;

void func_ov001_02204670(void) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        temp_r0 = *(s32 *) ((s8 *) data_ov001_0221d830 + var_r5);
        if (temp_r0 != 0) {
            func_ov001_02214920(temp_r0);
            *(s32 *) ((s8 *) data_ov001_0221d830 + var_r5) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4);
}
