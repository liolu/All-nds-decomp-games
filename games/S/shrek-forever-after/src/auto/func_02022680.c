/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */

void func_02022680(void **arg0) {
    void *var_r4;

    var_r4 = *arg0;
    if (var_r4 != NULL) {
        do {
            func_0200871c(M2C_FIELD(var_r4, s32 *, 0x10));
            var_r4 = M2C_FIELD(var_r4, void **, 0);
        } while (var_r4 != NULL);
    }
}
