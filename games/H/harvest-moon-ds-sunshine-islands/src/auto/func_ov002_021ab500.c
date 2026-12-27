#include "m2c.h"

M2C_UNK func_ov002_021aad90();                   /* extern */
M2C_UNK func_ov002_021ab1dc();                      /* extern */
M2C_UNK func_ov002_021ab87c();          /* extern */

void func_ov002_021ab500(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;

    func_ov002_021ab1dc();
    var_r4 = M2C_FIELD(arg0, s32 *, 0x30);
    var_r5 = 0;
    do {
        func_ov002_021ab87c(var_r4, arg1);
        var_r5 += 1;
        var_r4 += 0x38;
    } while (var_r5 < 7);
    func_ov002_021aad90(M2C_FIELD(arg0, s32 *, 0x2C));
}
