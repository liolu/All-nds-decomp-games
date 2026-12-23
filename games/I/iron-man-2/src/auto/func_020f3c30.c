/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02016780();                         /* extern */
M2C_UNK func_02018178();                      /* extern */
M2C_UNK func_02040414();                      /* extern */
M2C_UNK func_020f45d4();                      /* extern */

void *func_020f3c30(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    func_02016780(arg0 + 0x54);
    var_r1 = M2C_FIELD(arg0, void ***, 0x40);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x40;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x44);
    }
    func_020f45d4(arg0 + 0x30);
    func_02040414(arg0 + 0x10);
    func_02018178(arg0);
    func_02009958(arg0);
    return arg0;
}
