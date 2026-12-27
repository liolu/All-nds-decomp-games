#include "m2c.h"

M2C_UNK func_02009f48();               /* extern */

void func_ov002_02187928(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x60) != 4) {
        return;
    }
    if (var_r1 >= 2) {
        if (var_r1 >= 0xA) {
            var_r1 -= 8;
        } else {
            var_r1 += 6;
        }
    }
    if (arg2 == 1) {
        var_r2 = 0x4210;
    } else {
        var_r2 = 0x5AD6;
    }
    func_02009f48(M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x15F0) * 4)), void **, 0x88), s32 *, 0x58),
                  var_r1 + 0x1D, var_r2);
}
