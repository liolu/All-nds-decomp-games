/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203d4b4();                    /* extern */
extern s32 data_02107ca0;

void func_ov002_02178668(void *arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0203d4b4(data_02107ca0, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0xC));
        var_r5 += 1;
    } while (var_r5 < 2);
    func_0203d4b4(data_02107ca0, M2C_FIELD(arg0, s32 *, 8));
}
