/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02059e0c();                      /* extern */
extern M2C_UNK data_0210bbec;
extern M2C_UNK data_02115c78;

void *func_020198ac(void *arg0) {
    s32 var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115c78;
    var_r4                         = M2C_FIELD(arg0, s32 *, 0x18) - 1;
    if (var_r4 >= 0) {
        do {
            func_02059e0c(M2C_FIELD((arg0 + (var_r4 * 4)), void **, 8));
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
    func_02059e0c(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210bbec;
    func_02059e0c(arg0);
    return arg0;
}
