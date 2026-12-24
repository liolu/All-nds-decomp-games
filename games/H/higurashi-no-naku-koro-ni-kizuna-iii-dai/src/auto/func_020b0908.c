#include "m2c.h"

void func_02080db4();
extern M2C_UNK data_022bd3f4;
extern M2C_UNK func_0205e210;

void func_020b0908(void) {
    s32 var_r2;

    var_r2 = 0;
    if ((M2C_FIELD(&data_022bd3f4, void **, 4) != 0) &&
        (M2C_FIELD(M2C_FIELD(&data_022bd3f4, void **, 4), u8 *, 0xB0) & M2C_FIELD(&data_022bd3f4, u16 *, 8))) {
        var_r2 = 1;
    }
    if (var_r2 != 0) {
        return;
    }
    M2C_FIELD(&data_022bd3f4, M2C_UNK **, 0) = &func_0205e210;
    func_02080db4(&data_022bd3f4, &func_0205e210, var_r2);
}
