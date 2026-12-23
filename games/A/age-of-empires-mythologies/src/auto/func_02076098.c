/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02021ad4();                      /* extern */
M2C_UNK func_020c04b0();                      /* extern */

void *func_02076098(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void **var_r1_3;
    void **var_r1_4;
    void **var_r1_5;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r5;
    void *var_r2;
    void *var_r2_2;
    void *var_r2_3;
    void *var_r2_4;
    void *var_r2_5;

    var_r1 = M2C_FIELD(arg0, void ***, 0x50);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x50;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x54);
    }
    var_r1_2 = M2C_FIELD(arg0, void ***, 0x48);
    if (var_r1_2 != NULL) {
        var_r2_2  = *var_r1_2;
        temp_r0_2 = arg0 + 0x48;
        if (var_r2_2 != temp_r0_2) {
            do {
                var_r1_2 = var_r2_2 + 4;
                var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
            } while (var_r2_2 != temp_r0_2);
        }
        *var_r1_2 = M2C_FIELD(arg0, void **, 0x4C);
    }
    var_r1_3 = M2C_FIELD(arg0, void ***, 0x40);
    if (var_r1_3 != NULL) {
        var_r2_3  = *var_r1_3;
        temp_r0_3 = arg0 + 0x40;
        if (var_r2_3 != temp_r0_3) {
            do {
                var_r1_3 = var_r2_3 + 4;
                var_r2_3 = M2C_FIELD(var_r2_3, void **, 4);
            } while (var_r2_3 != temp_r0_3);
        }
        *var_r1_3 = M2C_FIELD(arg0, void **, 0x44);
    }
    var_r1_4 = M2C_FIELD(arg0, void ***, 0x38);
    if (var_r1_4 != NULL) {
        var_r2_4  = *var_r1_4;
        temp_r0_4 = arg0 + 0x38;
        if (var_r2_4 != temp_r0_4) {
            do {
                var_r1_4 = var_r2_4 + 4;
                var_r2_4 = M2C_FIELD(var_r2_4, void **, 4);
            } while (var_r2_4 != temp_r0_4);
        }
        *var_r1_4 = M2C_FIELD(arg0, void **, 0x3C);
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_r5 != NULL) {
        func_020c04b0(temp_r5);
        func_02004634(temp_r5);
    }
    var_r1_5 = M2C_FIELD(arg0, void ***, 0x28);
    if (var_r1_5 != NULL) {
        var_r2_5  = *var_r1_5;
        temp_r0_5 = arg0 + 0x28;
        if (var_r2_5 != temp_r0_5) {
            do {
                var_r1_5 = var_r2_5 + 4;
                var_r2_5 = M2C_FIELD(var_r2_5, void **, 4);
            } while (var_r2_5 != temp_r0_5);
        }
        *var_r1_5 = M2C_FIELD(arg0, void **, 0x2C);
    }
    func_02021ad4(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
