/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_02136ea8();         /* extern */
s32 func_02143940();          /* extern */
extern M2C_UNK data_021f5208;

void func_0212a258(void *arg0) {
    s32 var_r4;
    M2C_UNK *var_r5;
    s32 sp0;

    sp0                         = func_021366d4();
    var_r4                      = 0;
    var_r5                      = &data_021f5208;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
loop_1:
    if ((M2C_FIELD(var_r5, u8 *, 0x5A) != 0) && (M2C_FIELD(var_r5, s32 *, 0x54) == 0) &&
        (M2C_FIELD(var_r5, u16 *, 0x58) == 0) && (func_02143940(var_r5, arg0 + 0x74, 0x20) == 0)) {
        func_02136ea8((s8 *) var_r5 + 0x20, arg0, 0x30);
        M2C_FIELD(arg0, s8 *, 0x30) = 1;
    } else {
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x5C);
        if (var_r4 < 4) {
            goto loop_1;
        }
    }
    func_021366e8(sp0);
}
