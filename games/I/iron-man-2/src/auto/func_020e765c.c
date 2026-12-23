/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02040414();                      /* extern */
M2C_UNK func_020744ec();                      /* extern */
M2C_UNK func_020e7ba0();                      /* extern */

void *func_020e765c(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    var_r1 = M2C_FIELD(arg0, void ***, 0x60);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x60;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x64);
    }
    func_020e7ba0(arg0 + 0x50);
    func_020744ec(arg0 + 0x40);
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
