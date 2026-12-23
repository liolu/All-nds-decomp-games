/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02044230();                      /* extern */
extern M2C_UNK data_020c3948;

void func_020431a4(void) {
    s32 temp_r0;
    void *var_r4;

    var_r4 = M2C_FIELD(&data_020c3948, void **, 0x1C);
    if (var_r4 != NULL) {
        do {
            temp_r0 = M2C_FIELD(var_r4, s32 *, 0);
            if ((temp_r0 == 2) || (temp_r0 == 1) || (temp_r0 == 0xC)) {
                func_02044230(var_r4);
            }
            var_r4 = M2C_FIELD(var_r4, void **, 0x4C);
        } while (var_r4 != NULL);
    }
}
