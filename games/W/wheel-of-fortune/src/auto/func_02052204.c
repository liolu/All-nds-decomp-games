/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02011e84();                      /* extern */
M2C_UNK func_02092cfc();                      /* extern */

void *func_02052204(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    temp_r0 = arg0 + 0x6FC;
    var_r1  = M2C_FIELD(arg0, void ***, 0x6FC);
    if (var_r1 != NULL) {
        var_r2 = *var_r1;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(temp_r0, void **, 4);
    }
    func_02011e84(arg0 + 0x60);
    func_02092cfc(arg0);
    return arg0;
}
