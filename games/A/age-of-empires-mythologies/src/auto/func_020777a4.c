/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02021ad4();                      /* extern */
M2C_UNK func_0203d0d0();                      /* extern */
M2C_UNK func_020c04b0();                      /* extern */

void *func_020777a4(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r5;
    void *temp_r5_2;
    void *var_r2;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    if (temp_r5 != NULL) {
        func_0203d0d0(temp_r5);
        func_02004634(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_r5_2 != NULL) {
        func_020c04b0(temp_r5_2);
        func_02004634(temp_r5_2);
    }
    var_r1 = M2C_FIELD(arg0, void ***, 0x28);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x28;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x2C);
    }
    func_02021ad4(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
