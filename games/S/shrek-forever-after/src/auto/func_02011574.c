/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020056f0();                      /* extern */
M2C_UNK func_02006068();                      /* extern */
M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_0200e2ac();                      /* extern */

void *func_02011574(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    var_r1 = M2C_FIELD(arg0, void ***, 0x74);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x74;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x78);
    }
    func_02006068(arg0 + 0x60);
    func_020056f0(arg0 + 0x38);
    func_0200e2ac(arg0);
    func_0200871c(arg0);
    return arg0;
}
