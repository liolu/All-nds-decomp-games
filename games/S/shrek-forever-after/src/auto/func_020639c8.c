/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02044df4();              /* extern */
extern M2C_UNK data_02112fbc;

void func_020639c8(void *arg0, s32 arg1) {
    M2C_UNK sp0;
    void *var_r5;

    func_02044df4(&sp0, arg0 + 0x3C);
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 1) {
        var_r5 = arg0 + 0x40;
    } else {
        var_r5 = NULL;
    }
    M2C_FIELD(var_r5, M2C_UNK **, 0) = &data_02112fbc;
    M2C_FIELD(var_r5, s32 *, 4)      = arg1;
}
