/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0202bc20();                    /* extern */
M2C_UNK func_ov002_021ab144();                      /* extern */
M2C_UNK func_ov002_021ab540();                /* extern */
M2C_UNK func_ov002_021ab80c();              /* extern */
extern s32 data_020ec87c;

s32 func_ov002_021ab4a8(void *arg0) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;

    func_ov002_021ab144();
    func_ov002_021ab540(arg0);
    temp_r4 = data_020ec87c;
    func_0202bc20(temp_r4, M2C_FIELD(arg0, s32 *, 0x3C));
    var_r5 = M2C_FIELD(arg0, s32 *, 0x30);
    var_r6 = 0;
    do {
        func_ov002_021ab80c(var_r5, temp_r4);
        var_r6 += 1;
        var_r5 += 0x38;
    } while (var_r6 < 7);
    return 1;
}
