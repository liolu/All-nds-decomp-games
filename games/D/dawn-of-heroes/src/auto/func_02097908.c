/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0205910c();                         /* extern */
M2C_UNK func_02092bd4();               /* extern */
extern s32 data_020a78a4;

void func_02097908(s32 arg0) {
    s32 temp_r1;
    s32 var_r4;

    func_0205910c(data_020a78a4 + 0x16C);
    var_r4 = 0;
    do {
        temp_r1                                   = var_r4 * 0x18;
        M2C_FIELD((arg0 + temp_r1), s16 *, 0x126) = 0;
        func_02092bd4(0, arg0 + 0x110 + temp_r1, 0x16);
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
