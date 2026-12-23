/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003bb4();                      /* extern */
M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02021ad4();                      /* extern */
M2C_UNK func_020747e4();                      /* extern */
M2C_UNK func_020c04b0();                      /* extern */
extern M2C_UNK data_02144af4;

void *func_02074788(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r5;
    void *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02144af4;
    func_020747e4(arg0 + 0x30);
    temp_r5 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r5 != NULL) {
        func_020c04b0(temp_r5);
        func_02004634(temp_r5);
    }
    func_02003bb4(arg0 + 0x30);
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
