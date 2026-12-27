/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
extern s32 data_02107ca0;

void func_ov005_0217d90c(void *arg0) {
    s32 var_r5;

    func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 0x20));
    func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 0x24));
    var_r5 = 0;
    do {
        func_0203d4b4(data_02107ca0, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x28));
        var_r5 += 1;
    } while (var_r5 < 5);
}
