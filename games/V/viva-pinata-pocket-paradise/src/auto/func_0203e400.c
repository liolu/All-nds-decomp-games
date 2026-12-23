/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020041d4();                      /* extern */
M2C_UNK func_02083040();                      /* extern */

void *func_0203e400(void *arg0) {
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 4);
    if (var_r1 != NULL) {
        do {
            M2C_FIELD(var_r1, s32 *, 4) = 0;
            var_r1                      = M2C_FIELD(var_r1, void **, 0);
        } while (var_r1 != NULL);
    }
    func_020041d4(arg0 + 4);
    func_020041d4(arg0 + 4);
    func_02083040(arg0);
    return arg0;
}
