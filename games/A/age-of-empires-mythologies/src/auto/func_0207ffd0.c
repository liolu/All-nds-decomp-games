/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02018258();                      /* extern */

void *func_0207ffd0(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void **var_r1_3;
    void **var_r1_4;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *var_r2;
    void *var_r2_2;
    void *var_r2_3;
    void *var_r2_4;

    var_r1 = M2C_FIELD(arg0, void ***, 0x34);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x34;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x38);
    }
    var_r1_2 = M2C_FIELD(arg0, void ***, 0x2C);
    if (var_r1_2 != NULL) {
        var_r2_2  = *var_r1_2;
        temp_r0_2 = arg0 + 0x2C;
        if (var_r2_2 != temp_r0_2) {
            do {
                var_r1_2 = var_r2_2 + 4;
                var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
            } while (var_r2_2 != temp_r0_2);
        }
        *var_r1_2 = M2C_FIELD(arg0, void **, 0x30);
    }
    var_r1_3 = M2C_FIELD(arg0, void ***, 0x24);
    if (var_r1_3 != NULL) {
        var_r2_3  = *var_r1_3;
        temp_r0_3 = arg0 + 0x24;
        if (var_r2_3 != temp_r0_3) {
            do {
                var_r1_3 = var_r2_3 + 4;
                var_r2_3 = M2C_FIELD(var_r2_3, void **, 4);
            } while (var_r2_3 != temp_r0_3);
        }
        *var_r1_3 = M2C_FIELD(arg0, void **, 0x28);
    }
    var_r1_4 = M2C_FIELD(arg0, void ***, 0x1C);
    if (var_r1_4 != NULL) {
        var_r2_4  = *var_r1_4;
        temp_r0_4 = arg0 + 0x1C;
        if (var_r2_4 != temp_r0_4) {
            do {
                var_r1_4 = var_r2_4 + 4;
                var_r2_4 = M2C_FIELD(var_r2_4, void **, 4);
            } while (var_r2_4 != temp_r0_4);
        }
        *var_r1_4 = M2C_FIELD(arg0, void **, 0x20);
    }
    func_02018258(arg0);
    func_02004634(arg0);
    return arg0;
}
