#include "m2c.h"

void func_020dbcac();
extern M2C_UNK data_020f6d10;
extern M2C_UNK func_0207f0b0;
extern M2C_UNK func_0207f0f8;
s32 func_02067d88(s32 arg0) {
    s32 var_r3;
    void *temp_r0;
    *((M2C_UNK *) arg0) = &data_020f6d10;
    func_020dbcac(arg0 + 0x44, 8, 0x68, &func_0207f0b0, &func_0207f0f8);
    var_r3 = 0;
    do {
        ((struct {
            u8 p[4];
            s32 v[1];
        } *) arg0)
            ->v[var_r3] = 0;
        temp_r0         = arg0 + var_r3;
        var_r3 += 1;
        *((s8 *) (((s8 *) temp_r0) + 0x384)) = 0;
    } while (var_r3 < 8);
    return arg0;
}
