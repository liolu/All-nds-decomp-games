#include "m2c.h"

M2C_UNK func_0200aa18();      /* extern */
extern M2C_UNK data_0206d1d0;

void func_0200df84(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    } else if (var_r1 > 0x64) {
        var_r1 = 0x64;
    }
    func_0200aa18(&data_0206d1d0, 0, (u8) var_r1);
}
