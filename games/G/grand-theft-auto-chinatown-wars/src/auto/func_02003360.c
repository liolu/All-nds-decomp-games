/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020033cc();                      /* extern */
extern M2C_UNK data_02172ba0;

void func_02003360(void) {
    u32 var_r4;
    void *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (M2C_UNK *) ((s8 *) &data_02172ba0 + (var_r4 * 0xD4));
        func_020033cc(temp_r5 + 4);
        M2C_FIELD(temp_r5, u32 *, 0x74)   = var_r4;
        M2C_FIELD(temp_r5, void **, 0xCC) = temp_r5;
        var_r4                            = (u32) (u8) (var_r4 + 1);
    } while (var_r4 < 2U);
}
