/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0204e708(void *arg0) {
    void **var_r0;

    var_r0 = M2C_FIELD(arg0, void ***, 0x80);
    if (var_r0 != NULL) {
        do {
            M2C_FIELD(*var_r0, M2C_UNK(**)(void **, s32), 0xC)(var_r0, 1);
            var_r0 = M2C_FIELD(arg0, void ***, 0x80);
        } while (var_r0 != NULL);
    }
}
