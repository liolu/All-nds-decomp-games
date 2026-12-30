#include "m2c.h"

void func_02004f18();
extern M2C_UNK data_020fac48;

M2C_UNK **func_020965bc(M2C_UNK **arg0) {
    s32 temp_r0;
    s32 var_r4;

    *arg0  = &data_020fac48;
    var_r4 = 0;
    do {
        temp_r0 = ((struct {
                      u8 p[0x20];
                      s32 v[1];
                  } *) (arg0))
                      ->v[var_r4];
        if (temp_r0 != 0) {
            func_02004f18(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    func_02004f18(arg0);
    return arg0;
}
