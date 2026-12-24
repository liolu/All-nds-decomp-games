#include "m2c.h"

void func_0207e5e0();
void func_02004f30();
s32 func_0207eac0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *temp_r1;
    M2C_UNK *var_r4;

    var_r4 = M2C_FIELD((arg0 + (arg1 * 4)), M2C_UNK **, 4);
    if (arg2 != M2C_FIELD(var_r4, u16 *, 0x2C)) {
    loop_1:
        var_r4 = *var_r4;
        if (var_r4 == 0) {
            return 0;
        }
        if (arg2 == M2C_FIELD(var_r4, u16 *, 0x2C)) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    *M2C_FIELD(var_r4, void ***, 4) = M2C_FIELD(var_r4, M2C_UNK **, 0);
    temp_r1                         = M2C_FIELD(var_r4, M2C_UNK **, 0);
    if (temp_r1 != 0) {
        M2C_FIELD(temp_r1, M2C_UNK ***, 4) = (M2C_UNK **) M2C_FIELD(var_r4, M2C_UNK ***, 4);
    }
    func_0207e5e0((s8 *) var_r4 + 8);
    func_02004f30(var_r4);
    return 1;
}
