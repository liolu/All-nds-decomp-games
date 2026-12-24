/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020110b4();
extern M2C_UNK data_021818e4;

void func_ov148_022388ac(void *arg0) {
    s32 var_r1;

    var_r1 = 0x305;
    if (M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
        var_r1 = 0x219;
    }
    func_020110b4((s32) &data_021818e4, var_r1, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
}
