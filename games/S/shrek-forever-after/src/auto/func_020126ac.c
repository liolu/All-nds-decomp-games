/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_02010654();                      /* extern */
M2C_UNK func_02012dec();                         /* extern */
M2C_UNK func_020581dc();                      /* extern */

void *func_020126ac(void *arg0) {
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

    func_02012dec(arg0 + 0x54);
    var_r1 = M2C_FIELD(arg0, void ***, 0x48);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x48;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x4C);
    }
    var_r1_2 = M2C_FIELD(arg0, void ***, 0x40);
    if (var_r1_2 != NULL) {
        var_r2_2  = *var_r1_2;
        temp_r0_2 = arg0 + 0x40;
        if (var_r2_2 != temp_r0_2) {
            do {
                var_r1_2 = var_r2_2 + 4;
                var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
            } while (var_r2_2 != temp_r0_2);
        }
        *var_r1_2 = M2C_FIELD(arg0, void **, 0x44);
    }
    var_r1_3 = M2C_FIELD(arg0, void ***, 0x38);
    if (var_r1_3 != NULL) {
        var_r2_3  = *var_r1_3;
        temp_r0_3 = arg0 + 0x38;
        if (var_r2_3 != temp_r0_3) {
            do {
                var_r1_3 = var_r2_3 + 4;
                var_r2_3 = M2C_FIELD(var_r2_3, void **, 4);
            } while (var_r2_3 != temp_r0_3);
        }
        *var_r1_3 = M2C_FIELD(arg0, void **, 0x3C);
    }
    var_r1_4 = M2C_FIELD(arg0, void ***, 0x30);
    if (var_r1_4 != NULL) {
        var_r2_4  = *var_r1_4;
        temp_r0_4 = arg0 + 0x30;
        if (var_r2_4 != temp_r0_4) {
            do {
                var_r1_4 = var_r2_4 + 4;
                var_r2_4 = M2C_FIELD(var_r2_4, void **, 4);
            } while (var_r2_4 != temp_r0_4);
        }
        *var_r1_4 = M2C_FIELD(arg0, void **, 0x34);
    }
    func_02010654(arg0 + 0x24);
    func_020581dc(arg0 + 4);
    func_0200871c(arg0);
    return arg0;
}
