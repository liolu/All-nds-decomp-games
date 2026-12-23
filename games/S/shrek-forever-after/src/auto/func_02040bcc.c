/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02040bcc(void *arg0, M2C_UNK (*arg1)(s32, s32, s32), s32 arg2) {
    void *var_r5;

    var_r5 = arg0;
    if (var_r5 != NULL) {
        do {
            arg1(M2C_FIELD(var_r5, s32 *, 0), M2C_FIELD(var_r5, s32 *, 4), arg2);
            var_r5 = M2C_FIELD(var_r5, void **, 0xC);
        } while (var_r5 != NULL);
    }
}
