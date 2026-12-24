#include "m2c.h"

void func_020db9c0();
extern M2C_UNK data_020f633c;
extern M2C_UNK func_0207ec60;
extern M2C_UNK func_0207eca8;
s32 func_020678f0(s32 arg0) {
    s32 var_r3;
    void *temp_r0;
    *((M2C_UNK *) arg0) = &data_020f633c;
    func_020db9c0(arg0 + 0x44, 8, 0x68, &func_0207ec60, &func_0207eca8);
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
