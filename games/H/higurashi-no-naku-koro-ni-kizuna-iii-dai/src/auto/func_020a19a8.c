#include "m2c.h"

M2C_UNK func_0207a4e4(); /* extern */
extern s16 data_0210f340;

void func_020a19a8(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    if (arg0 == 1) {
        var_r1 = 1;
    } else if (data_0210f340 != 5) {
        var_r1 = 1;
    }
    if (var_r1 == 0) {
        return;
    }
    func_0207a4e4(0x19, 0, 0x7F, 0, 0x3C, 0x100);
}
