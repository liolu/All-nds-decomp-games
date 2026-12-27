#include "m2c.h"

M2C_UNK func_02010da8();                         /* extern */
M2C_UNK func_02034eac();                         /* extern */
extern s32 data_020e2a9c;

void func_020a661c(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0 + 0x64;
    var_r4 = 0;
    do {
        func_02034eac(var_r5);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 2);
    if (M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
        return;
    }
    data_020e2a9c = 0x05000000;
    func_02010da8(M2C_FIELD(arg0, s32 *, 0x8C));
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
}
