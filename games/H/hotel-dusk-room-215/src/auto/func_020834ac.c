#include "m2c.h"

void func_02004f60();
void func_02004f30();
s32 func_020834ac(s32 arg0, s32 arg1) {
    void *var_r4;
    void *temp_r5;

    var_r4 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 8);
    if (var_r4 != 0) {
        do {
            temp_r5 = var_r4;
            var_r4  = M2C_FIELD(var_r4, void **, 0x40);
            func_02004f60(M2C_FIELD(temp_r5, s32 *, 0x28));
            func_02004f30(temp_r5);
        } while (var_r4 != 0);
    }
    ((struct {
        u8 p[8];
        s32 v[1];
    } *) (arg0))
        ->v[arg1] = 0;
    return 1;
}
