/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f038();              /* extern */

void func_0206f098(void *arg0) {
    void *var_r4;

    var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x14);
    if (var_r4 != NULL) {
        do {
            M2C_FIELD(var_r4, u8 *, 5) = (u8) (M2C_FIELD(var_r4, u8 *, 5) & 0xFE);
            func_0206f038(arg0, var_r4);
            var_r4 = M2C_FIELD(var_r4, void **, 0);
        } while (var_r4 != NULL);
    }
}
