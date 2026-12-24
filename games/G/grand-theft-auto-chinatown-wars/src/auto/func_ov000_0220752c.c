/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a75ac();                 /* extern */
M2C_UNK func_ov000_02205298();   /* extern */
M2C_UNK func_ov000_022057e8();                /* extern */
extern M2C_UNK data_ov000_02217dd4;

void func_ov000_0220752c(void *arg0) {
    s32 var_r5;
    void *var_r4;

    if (M2C_FIELD(arg0, u8 *, 0xC2) == 0) {
        func_ov000_02205298(&data_ov000_02217dd4, M2C_FIELD(arg0, s32 *, 0x9C), 0x12C);
    }
    M2C_FIELD(arg0, u8 *, 0xC2) = 1U;
    func_020a75ac(arg0 + 0x1C, 2);
    var_r5 = 0;
    var_r4 = arg0 + 0x2C;
    do {
        func_ov000_022057e8(var_r4);
        var_r5 += 1;
        var_r4 += 0x34;
    } while (var_r5 < 2);
}
